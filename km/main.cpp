#include <ntddk.h> //DbgPrintEx + the DPFLTR_* ids/lvls

//https://github.com/TheCruZ/kdmapper/blob/master/HelloWorld/main.cpp

#define log(fmt, ...) DbgPrintEx(DPFLTR_IHVDRIVER_ID, DPFLTR_ERROR_LEVEL, "[MikeDriver] " fmt "\n", ##__VA_ARGS__)

extern "C" NTSTATUS DriverEntry(_In_ PDRIVER_OBJECT kdmapperParam1, _In_ PUNICODE_STRING kdmapperParam2)
{
    UNREFERENCED_PARAMETER(kdmapperParam1);
    UNREFERENCED_PARAMETER(kdmapperParam2);

    log("hello from the kernel.");

    return STATUS_SUCCESS;
}
