#pragma once

#ifdef HZ_PLATFORM_WINDOWS
int main(int arc, char**argv) {
	auto app = Hazel::CreateApplication();
	app->Run();
	delete app;
    return 0;
}
#endif
