/*
 * FUN_1800a9878 at 1800a9878
 * undefined FUN_1800a9878(void)
 * Address ranges: 1800a9878-1800a99a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800a9878(longlong param_1,int param_2,uint param_3,undefined8 param_4,undefined8 param_5,
             undefined4 param_6)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((((param_3 == 0) ||
       (uVar4 = 0x8876086c, (*(uint *)(*(longlong *)(param_1 + 0x18) + 0x50) >> 10 & 1) == 0)) &&
      (uVar4 = 0x8876086c, *(char *)(param_1 + -0x10) != '\0')) &&
     (param_3 < *(ushort *)(param_1 + -0x5c))) {
    puVar1 = (uint *)&DAT_00000e78;
    if (*(longlong *)(param_1 + -0x80) != 0) {
      puVar1 = (uint *)(*(longlong *)(param_1 + -0x80) + -0x59c0);
    }
    if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar2 = true;
      iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar3 == 0) {
        FUN_180003740();
      }
    }
    uVar4 = FUN_18000e248(*(undefined8 *)
                           (*(longlong *)(param_1 + -0x58) +
                           (ulonglong)(param_3 + param_2 * 0x10) * 8),param_4,param_5,param_6,
                          *(int *)(param_1 + -0x1c) == 0,0);
    if (bVar2) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  return uVar4;
}

