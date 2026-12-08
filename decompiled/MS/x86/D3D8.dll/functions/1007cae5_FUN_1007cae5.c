/*
 * FUN_1007cae5 at 1007cae5
 * undefined4 __stdcall FUN_1007cae5(int param_1, uint param_2)
 * Address ranges: 1007cae5-1007cb55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007cae5(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
  uVar3 = 0x8876086c;
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  puVar2 = (uint *)FUN_10080748((void *)(iVar1 + 0x3c),param_2);
  if (puVar2 != (uint *)0x0) {
    uVar3 = 0;
    if (param_2 == *(uint *)(iVar1 + 100)) {
      *(undefined4 *)(iVar1 + 100) = 0;
      (**(code **)(**(int **)(iVar1 + -0x58cc) + 0x90))(0);
    }
    FUN_10080785((void *)(iVar1 + 0x3c),puVar2);
  }
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar3;
}

