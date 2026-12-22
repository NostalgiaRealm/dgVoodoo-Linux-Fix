/*
 * FUN_1800b6600 at 1800b6600
 * undefined FUN_1800b6600(void)
 * Address ranges: 1800b6600-1800b671f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b6600(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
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
  uVar3 = (**(code **)(*(longlong *)(&DAT_18024c930)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4c]
                      + 0x130))();
  switch(uVar3) {
  case 1:
  case 4:
    iVar4 = -0x7789f78c;
    break;
  case 2:
    iVar4 = -0x7789f790;
  }
  if (bVar1) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  if (-1 < iVar4) {
    iVar4 = FUN_180008198(param_1 + -0x6838,param_2,0);
    if (iVar4 < 0) {
      iVar4 = -0x7789f798;
    }
  }
  return iVar4;
}

