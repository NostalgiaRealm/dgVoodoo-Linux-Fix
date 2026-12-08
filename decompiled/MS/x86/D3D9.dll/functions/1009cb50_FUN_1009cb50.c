/*
 * FUN_1009cb50 at 1009cb50
 * undefined4 __stdcall FUN_1009cb50(int param_1, int param_2)
 * Address ranges: 1009cb50-1009cb98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009cb50(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  iVar1 = param_1;
  puVar3 = (uint *)(*(int *)(param_1 + -0x20) + -0x58e4);
  if (*(int *)(param_1 + -0x20) == 0) {
    puVar3 = (uint *)&DAT_00000dd0;
  }
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*puVar3 >> 2) & 1);
  uVar2 = FUN_1001188d((void *)(iVar1 + -0x2c),param_2);
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return uVar2;
}

