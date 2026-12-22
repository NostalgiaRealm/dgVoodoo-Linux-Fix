/*
 * FUN_1010bf68 at 1010bf68
 * undefined FUN_1010bf68(void)
 * Address ranges: 1010bf68-1010c08b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010bf68(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_8c;
  int aiStack_88 [18];
  
  iVar6 = 0;
  iVar5 = 0;
  iVar2 = *param_3;
  uVar3 = param_2 * 0x18;
  while (iVar2 != 0) {
    iVar2 = param_3[iVar5];
    local_8c = uVar3;
    iVar4 = FUN_1011e5b0(iVar2);
    FUN_1010baf8(param_1,iVar2,iVar4 + 1);
    piVar1 = aiStack_88 + iVar5;
    iVar5 = iVar5 + 1;
    *piVar1 = iVar6 + param_2 * 0x18 + 8;
    iVar6 = iVar4 + iVar6 + 1;
    uVar3 = local_8c;
    iVar2 = param_3[iVar5];
  }
  local_8c = 0xabababab;
  FUN_1010baf8(param_1,&local_8c,-iVar6 & 3U);
  iVar5 = *param_1;
  *(uint *)(iVar5 + 4) = (uVar3 | -iVar6 & 3U) + iVar6 + 8;
  *(int *)(iVar5 + 8) = param_2;
  piVar1 = (int *)(*param_1 + 0x10);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *piVar1 = aiStack_88[*piVar1];
    piVar1 = piVar1 + 6;
  }
  return;
}

