/*
 * FUN_1009cb5a at 1009cb5a
 * undefined4 __stdcall FUN_1009cb5a(int param_1, int param_2)
 * Address ranges: 1009cb5a-1009cba2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009cb5a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  iVar1 = param_1;
  puVar3 = (uint *)(*(int *)(param_1 + -0x20) + -0x58e4);
  if (*(int *)(param_1 + -0x20) == 0) {
    puVar3 = (uint *)&DAT_00000dd0;
  }
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*puVar3 >> 2) & 1);
  uVar2 = FUN_10011940((void *)(iVar1 + -0x2c),param_2);
  FUN_10003f38((char *)((int)&param_1 + 3));
  return uVar2;
}

