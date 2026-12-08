/*
 * FUN_1009b5dd at 1009b5dd
 * undefined4 __stdcall FUN_1009b5dd(int param_1, int param_2, undefined4 * param_3, int param_4)
 * Address ranges: 1009b5dd-1009b624
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b5dd(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1;
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  puVar3 = (undefined4 *)(iVar1 + 0x1b4 + param_2 * 0x10);
  puVar4 = param_3;
  for (iVar2 = param_4 << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return 0;
}

