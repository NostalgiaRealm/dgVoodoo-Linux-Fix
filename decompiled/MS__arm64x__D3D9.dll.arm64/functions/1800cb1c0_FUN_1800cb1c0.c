/*
 * FUN_1800cb1c0 at 1800cb1c0
 * undefined FUN_1800cb1c0(void)
 * Address ranges: 1800cb1c0-1800cb2af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800cb1c0(longlong param_1,uint param_2,longlong param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_18024e330 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    if (iVar3 == 0) {
      FUN_180003318();
    }
  }
  uVar4 = 0x8876086c;
  if ((param_2 < *(ushort *)(param_1 + -0xdc)) && (param_3 != 0)) {
    uVar4 = FUN_1800c96d8(*(longlong *)(param_1 + (ulonglong)param_2 * 8 + -0xd8) + 0xc0,
                          &DAT_180229508,param_3);
  }
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  }
  else {
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
  }
  return uVar4;
}

