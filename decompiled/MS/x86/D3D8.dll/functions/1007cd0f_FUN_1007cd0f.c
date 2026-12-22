/*
 * FUN_1007cd0f at 1007cd0f
 * undefined4 __stdcall FUN_1007cd0f(int param_1, uint param_2)
 * Address ranges: 1007cd0f-1007cd6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007cd0f(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = param_1;
  uVar4 = 0x8876086c;
  FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  uVar2 = param_2;
  puVar3 = (undefined4 *)FUN_10080fc4((void *)(iVar1 + 0x2c),&param_2);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = 0;
    if (uVar2 == *(uint *)(iVar1 + 0x60)) {
      *(undefined4 *)(iVar1 + 0x60) = 0;
    }
    FUN_100807ac((void *)(iVar1 + 0x18),puVar3);
  }
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar4;
}

