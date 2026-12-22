/*
 * FUN_1800b64c0 at 1800b64c0
 * undefined FUN_1800b64c0(void)
 * Address ranges: 1800b64c0-1800b65f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800b64c0(longlong param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
             undefined4 param_6,undefined8 param_7,undefined8 *param_8,longlong param_9,
             uint param_10)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if ((((param_10 & 0xff7fc7ff) == 0) && (param_8 != (undefined8 *)0x0)) &&
     (*param_8 = 0, param_9 == 0)) {
    if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar2 == 0) {
        FUN_180003740();
      }
    }
    uVar3 = FUN_1800b67d0(param_1 + -0x6838,param_2,param_3,param_4,param_5,param_6,0,param_10 | 2,
                          param_4 == 0x46,param_8);
    if (bVar1) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  return uVar3;
}

