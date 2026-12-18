#include <ntddk.h>   //DbgPrintEx + the DPFLTR_* ids/lvls

//https://github.com/TheCruZ/kdmapper/blob/master/HelloWorld/main.cpp

extern "C" NTSTATUS DriverEntry(_In_ PDRIVER_OBJECT  kdmapperParam1, _In_ PUNICODE_STRING kdmapperParam2)
{
    UNREFERENCED_PARAMETER(kdmapperParam1);
    UNREFERENCED_PARAMETER(kdmapperParam2);

    DbgPrintEx(DPFLTR_IHVDRIVER_ID, DPFLTR_ERROR_LEVEL, "[MikeDriver] hello from the kernel.\n");

    return STATUS_SUCCESS;
}
