/*
 * FUN_100231e2 at 100231e2
 * undefined __thiscall FUN_100231e2(void * this, int * param_1)
 * Address ranges: 100231e2-100232b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100231e2(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *this_00;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int local_44 [15];
  void *local_8;
  
  local_8 = this;
  FUN_1002169b((int)this + 0x3440);
  iVar4 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar4 + 0x11c0);
  piVar5 = local_44;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *param_1;
    param_1 = param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  FUN_10036910(this_00);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar1 = (undefined4 *)FUN_10036810(this_00,0x40);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x1200) = *(int *)(iVar4 + 0x1200) + 1;
      UNLOCK();
      puVar1[1] = 0x40;
      puVar1[2] = local_8;
      piVar5 = local_44;
      piVar7 = puVar1 + 3;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar7 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + 1;
      }
      puVar3 = (undefined4 *)((int)puVar1 + 0x4bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = FUN_100232ba;
      this_00[*(int *)(iVar4 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100232ad;
    }
    FUN_10022491(this_00);
  }
  piVar5 = *(int **)(iVar4 + 0x1310);
  *piVar5 = (int)local_8;
  piVar6 = local_44;
  piVar7 = piVar5;
  for (iVar4 = 0xf; piVar7 = piVar7 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
  }
  FUN_100232ba(piVar5);
LAB_100232ad:
  *this_00 = 0;
  return;
}

