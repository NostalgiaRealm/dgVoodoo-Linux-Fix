/*
 * FUN_100c4af5 at 100c4af5
 * undefined __fastcall FUN_100c4af5(int * param_1, int param_2, int * param_3)
 * Address ranges: 100c4af5-100c4baf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_100c4af5(int *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int aiStack_58 [16];
  uint local_18;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  iVar6 = 0;
  local_8 = 0;
  local_18 = param_2 * 0x18 + 0x10;
  iVar3 = *param_3;
  uVar8 = local_18;
  piVar4 = param_1;
  uVar5 = local_c;
  while (local_c = uVar8, local_14 = param_2, local_10 = piVar4, iVar3 != 0) {
    pcVar7 = (char *)param_3[iVar6];
    pcVar1 = pcVar7 + 1;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    pcVar7 = pcVar7 + (1 - (int)pcVar1);
    FUN_100c4926(param_1,(undefined4 *)param_3[iVar6],(uint)pcVar7);
    uVar5 = local_c + (int)pcVar7;
    aiStack_58[iVar6] = local_c + -8;
    local_8 = local_8 + (int)pcVar7;
    iVar6 = iVar6 + 1;
    uVar8 = uVar5;
    piVar4 = local_10;
    param_2 = local_14;
    iVar3 = param_3[iVar6];
  }
  uVar8 = -local_8;
  param_3 = (int *)0xabababab;
  local_c = uVar5;
  FUN_100c4926(piVar4,&param_3,uVar8 & 3);
  iVar3 = *piVar4;
  *(uint *)(iVar3 + 4) = local_8 + ((uVar8 & 3 | local_18) - 8);
  *(int *)(iVar3 + 8) = param_2;
  piVar4 = (int *)(*piVar4 + 0x10);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *piVar4 = aiStack_58[*piVar4];
    piVar4 = piVar4 + 6;
  }
  return;
}

