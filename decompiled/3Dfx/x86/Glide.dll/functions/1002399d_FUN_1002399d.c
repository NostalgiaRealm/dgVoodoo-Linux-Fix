/*
 * FUN_1002399d at 1002399d
 * undefined __thiscall FUN_1002399d(void * this, int * param_1, int * param_2, int * param_3, int param_4, int param_5, int param_6)
 * Address ranges: 1002399d-10023b09
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002399d(void *this,int *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_bc [15];
  int local_80 [15];
  int local_44 [15];
  void *local_8;
  
  local_8 = this;
  FUN_10021146((int)this + 0x3440);
  iVar4 = *(int *)((int)this + 0x3188);
  piVar5 = local_bc;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *param_3;
    param_3 = param_3 + 1;
    piVar5 = piVar5 + 1;
  }
  piVar5 = local_80;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *param_2;
    param_2 = param_2 + 1;
    piVar5 = piVar5 + 1;
  }
  piVar5 = local_44;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *param_1;
    param_1 = param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  piVar5 = (int *)(iVar4 + 0x11c0);
  FUN_10036270(piVar5);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar1 = (undefined4 *)FUN_10036170(piVar5,0xc4);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x1200) = *(int *)(iVar4 + 0x1200) + 1;
      UNLOCK();
      puVar1[1] = 0xc4;
      puVar1[2] = local_8;
      piVar6 = local_44;
      piVar8 = puVar1 + 3;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      piVar6 = local_80;
      piVar8 = puVar1 + 0x12;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      piVar6 = local_bc;
      piVar8 = puVar1 + 0x21;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      puVar1[0x30] = param_4;
      puVar1[0x31] = param_5;
      puVar1[0x32] = param_6;
      puVar3 = (undefined4 *)((int)puVar1 + 0xcfU & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = FUN_10023b0a;
      piVar5[*(int *)(iVar4 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *piVar5 = 0;
        SetEvent(*(HANDLE *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10023afd;
    }
    FUN_10021f3a(piVar5);
  }
  piVar6 = *(int **)(iVar4 + 0x1310);
  *piVar6 = (int)local_8;
  piVar7 = local_44;
  piVar8 = piVar6;
  for (iVar4 = 0xf; piVar8 = piVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
  }
  piVar8 = local_80;
  piVar7 = piVar6 + 0x10;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar7 = piVar7 + 1;
  }
  piVar8 = local_bc;
  piVar7 = piVar6 + 0x1f;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar7 = piVar7 + 1;
  }
  piVar6[0x2e] = param_4;
  piVar6[0x2f] = param_5;
  piVar6[0x30] = param_6;
  FUN_10023b0a(piVar6);
LAB_10023afd:
  *piVar5 = 0;
  return;
}

