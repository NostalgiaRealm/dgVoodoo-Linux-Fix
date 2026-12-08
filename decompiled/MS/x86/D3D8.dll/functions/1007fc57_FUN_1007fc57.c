/*
 * FUN_1007fc57 at 1007fc57
 * undefined4 __stdcall FUN_1007fc57(int param_1, int param_2, undefined4 * param_3, int param_4)
 * Address ranges: 1007fc57-1007fc9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007fc57(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  puVar3 = (undefined4 *)(iVar1 + -0x46c0 + param_2 * 0x10);
  puVar4 = param_3;
  for (iVar2 = param_4 << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_10003924((char *)((int)&param_1 + 3));
  return 0;
}

