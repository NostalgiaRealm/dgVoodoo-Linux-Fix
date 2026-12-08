/*
 * FUN_1008ff98 at 1008ff98
 * undefined FUN_1008ff98(void)
 * Address ranges: 1008ff98-10090197
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008ff98(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_1008a7a0(*(undefined4 *)(param_1 + 0xa8),2,*(undefined4 *)(param_1 + 8));
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    FUN_1008f770(param_1,0);
  }
  fVar3 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
  iVar2 = *(int *)(param_1 + 0x1c);
  FUN_1008ab50(0,0,(float)*(uint *)(param_1 + 0x14) / fVar3,(float)*(uint *)(param_1 + 0x18) / fVar3
               ,0,0,(float)*(uint *)(param_1 + 0xdc) / fVar3,
               (float)*(uint *)(param_1 + 0xe0) / fVar3,*(undefined4 *)(param_1 + 0xa8),iVar2,iVar2,
               param_2,param_3,param_2,param_3,*(undefined4 *)(param_1 + 0xf4),
               *(undefined4 *)(*(int *)(param_1 + 0x100) + (param_2 + iVar1 * param_3) * 0x1c));
  return;
}

