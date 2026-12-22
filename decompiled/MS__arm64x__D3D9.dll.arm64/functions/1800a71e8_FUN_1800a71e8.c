/*
 * FUN_1800a71e8 at 1800a71e8
 * undefined FUN_1800a71e8(void)
 * Address ranges: 1800a71e8-1800a738f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800a71e8(undefined8 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    for (; DAT_180246e10 != 0; DAT_180246e10 = DAT_180246e10 + -1) {
      if (DAT_180246e10 == 1) {
        lVar3 = *DAT_180246e08;
        iVar2 = FUN_180001320(&DAT_180246e14);
        if ((iVar2 == 0) && (DAT_180246e18 != 0)) {
          (*__imp_KERNEL32_dll_RemoveVectoredExceptionHandler)();
          (*__imp_KERNEL32_dll_RemoveVectoredContinueHandler)(DAT_180246e28);
        }
        uVar4 = 0;
        if (*(int *)(lVar3 + 0x70) != 0) {
          do {
            if ((longlong *)(&DAT_18024c930)[uVar4 * 0x4c] != (longlong *)0x0) {
              (**(code **)(*(longlong *)(&DAT_18024c930)[uVar4 * 0x4c] + 0x28))();
            }
            uVar1 = (int)uVar4 + 1;
            uVar4 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar3 + 0x70));
        }
        lVar3 = DAT_180246e40;
        if (DAT_180246e40 != 0) {
          FUN_1800fc548(DAT_180246e40,0);
          (*__imp_KERNEL32_dll_TerminateThread)(*(undefined8 *)(lVar3 + 0x378),0);
          FUN_1800fbb30(lVar3);
        }
      }
    }
    DAT_180246e10 = 0;
    (*__imp_KERNEL32_dll_DeleteCriticalSection)(DAT_1802472f0);
    DAT_1802472f0 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_1802472f0 = &DAT_1802472b8;
    DAT_1802472b0 = param_1;
    DAT_180247300 = param_1;
    (*__imp_KERNEL32_dll_InitializeCriticalSection)(&DAT_1802472b8);
    DAT_1802472e0 = 0;
    DAT_1802472e4 = 0;
    DAT_1802472e8 = 0;
    DAT_180246e58 = &DAT_1802472b8;
    DAT_180244b00 = 0x100000001;
    DAT_180244b08 = 1;
    PTR_DAT_180244b10 = s__dgVoodoo__18022f578;
    DAT_180244b18 = 1;
    DAT_180244b20 = 0;
  }
  return 1;
}

