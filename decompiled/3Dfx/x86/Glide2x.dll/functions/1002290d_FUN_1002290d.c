/*
 * FUN_1002290d at 1002290d
 * undefined __thiscall FUN_1002290d(void * this, int * param_1)
 * Address ranges: 1002290d-100229e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002290d(void *this,int *param_1)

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
  FUN_10020dbd((int)this + 0x3440);
  iVar4 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar4 + 0x11c0);
  piVar5 = local_44;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *param_1;
    param_1 = param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  FUN_10035ee0(this_00);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar1 = (undefined4 *)FUN_10035de0(this_00,0x40);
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
      *puVar1 = FUN_100229e2;
      this_00[*(int *)(iVar4 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100229d5;
    }
    FUN_10021bb1(this_00);
  }
  piVar5 = *(int **)(iVar4 + 0x1310);
  *piVar5 = (int)local_8;
  piVar6 = local_44;
  piVar7 = piVar5;
  for (iVar4 = 0xf; piVar7 = piVar7 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
  }
  FUN_100229e2(piVar5);
LAB_100229d5:
  *this_00 = 0;
  return;
}

