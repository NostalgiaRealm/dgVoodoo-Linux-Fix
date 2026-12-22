/*
 * FUN_1009f8a8 at 1009f8a8
 * undefined FUN_1009f8a8(void)
 * Address ranges: 1009f8a8-1009f95f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009f8a8(undefined8 param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar4 = (ulonglong)param_2;
  if (*(char *)(*(int *)(param_2 + 0x10) + 0x48e7) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10142218(param_2 + 0x18,4,1);
  }
  iVar3 = (int)uVar4;
  *(undefined4 *)(iVar3 + 0x2b0) = uVar2;
  uVar5 = 0;
  do {
    if (uVar5 < *(byte *)(*(int *)(param_2 + 0x10) + 0x48ba)) {
      uVar2 = FUN_10142218(iVar3 + 0x18,4,1);
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)((int)uVar4 + uVar5 * 4 + 0x2a0) = uVar2;
    uVar1 = uVar5 + 1;
    uVar5 = uVar1 & 0xff;
  } while ((uVar1 & 0xff) < 4);
  return;
}

