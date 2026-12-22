/*
 * FUN_100578c5 at 100578c5
 * undefined __thiscall FUN_100578c5(void * this, int * param_1)
 * Address ranges: 100578c5-10057962
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_100578c5(void *this,int *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int aiStack_4c [16];
  int local_c;
  int *local_8;
  
  piVar4 = param_1;
  iVar7 = 0;
  local_c = 0;
  local_8 = this;
  if (*param_1 != 0) {
    param_1 = (int *)0x38;
    do {
      pcVar5 = (char *)piVar4[iVar7];
      pcVar1 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      pcVar5 = pcVar5 + (1 - (int)pcVar1);
      FUN_100577ef(this,(undefined4 *)piVar4[iVar7],(uint)pcVar5);
      this = local_8;
      iVar3 = local_c + (int)pcVar5;
      aiStack_4c[iVar7] = (int)param_1;
      iVar7 = iVar7 + 1;
      param_1 = (int *)((int)param_1 + (int)pcVar5);
      local_c = iVar3;
    } while (piVar4[iVar7] != 0);
  }
  param_1 = (int *)0xabababab;
  uVar6 = -local_c;
  FUN_100577ef(this,&param_1,uVar6 & 3);
  iVar3 = 2;
  iVar7 = *local_8;
  *(uint *)(iVar7 + 4) = local_c + (uVar6 & 3 | 0x38);
  *(undefined4 *)(iVar7 + 8) = 2;
  piVar4 = (int *)(*local_8 + 0x10);
  do {
    *piVar4 = aiStack_4c[*piVar4];
    piVar4 = piVar4 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

