/*
 * FUN_1800a5558 at 1800a5558
 * undefined FUN_1800a5558(void)
 * Address ranges: 1800a5558-1800a56fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800a5558(undefined8 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    for (; DAT_18024de50 != 0; DAT_18024de50 = DAT_18024de50 + -1) {
      if (DAT_18024de50 == 1) {
        lVar3 = *DAT_18024de48;
        iVar2 = FUN_180001590(&DAT_18024de54);
        if ((iVar2 == 0) && (DAT_18024de58 != 0)) {
          (*__imp_KERNEL32_dll_RemoveVectoredExceptionHandler)();
          (*__imp_KERNEL32_dll_RemoveVectoredContinueHandler)(DAT_18024de68);
        }
        uVar4 = 0;
        if (*(int *)(lVar3 + 0x70) != 0) {
          do {
            if ((longlong *)(&DAT_180253870)[uVar4 * 0x4b] != (longlong *)0x0) {
              (**(code **)(*(longlong *)(&DAT_180253870)[uVar4 * 0x4b] + 0x28))();
            }
            uVar1 = (int)uVar4 + 1;
            uVar4 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(lVar3 + 0x70));
        }
        lVar3 = DAT_18024de80;
        if (DAT_18024de80 != 0) {
          FUN_1801007b8(DAT_18024de80,0);
          (*__imp_KERNEL32_dll_TerminateThread)(*(undefined8 *)(lVar3 + 0x378),0);
          FUN_1800ffa28(lVar3);
        }
      }
    }
    DAT_18024de50 = 0;
    (*__imp_KERNEL32_dll_DeleteCriticalSection)(DAT_18024e330);
    DAT_18024e330 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_18024e330 = &DAT_18024e2f8;
    DAT_18024e2f0 = param_1;
    DAT_18024e340 = param_1;
    (*__imp_KERNEL32_dll_InitializeCriticalSection)(&DAT_18024e2f8);
    DAT_18024e320 = 0;
    DAT_18024e324 = 0;
    DAT_18024e328 = 0;
    DAT_18024de98 = &DAT_18024e2f8;
    DAT_18024bb00 = 0x100000001;
    DAT_18024bb08 = 1;
    PTR_DAT_18024bb10 = s__dgVoodoo__180235e70;
    DAT_18024bb18 = 1;
    DAT_18024bb20 = 0;
  }
  return 1;
}

