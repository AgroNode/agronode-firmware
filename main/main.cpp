#include "agronode/application/application.hpp"
#include "agronode/domain/greenhouse_profile.hpp"
#include "agronode/esp32_platform/startup_log.hpp"

extern "C" void app_main()
{
    const agronode::domain::Device device{{}, agronode::domain::greenhouse_node_profile};
    const agronode::application::Application application{device};
    const agronode::Status status = application.start();
    agronode::esp32_platform::log_startup(device, status);
}
