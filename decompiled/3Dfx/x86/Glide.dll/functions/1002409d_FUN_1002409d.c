/*
 * FUN_1002409d at 1002409d
 * undefined __thiscall FUN_1002409d(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1002409d-10024339
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x100241cc) */

void __thiscall FUN_1002409d(void *this,int param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *this_00;
  undefined4 *puVar9;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_10021146((int)this + 0x3440);
  iVar3 = *(int *)((int)this + 0x3188);
  FUN_10036270((int *)(iVar3 + 0x11c0));
  uVar8 = param_1 * 0x3c;
  cVar2 = *(char *)(iVar3 + 0x1328);
  uVar1 = uVar8 + 4;
  if ((cVar2 == '\0') || (0x3eff < uVar1)) {
    local_1c = param_2;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_c = 0;
    if ((cVar2 != '\0') &&
       (bVar4 = FUN_10047088((void *)(*(int *)((int)this + 0x3188) + 0x1530),uVar8,(int *)&local_14)
       , puVar6 = local_14, local_1c = param_2, bVar4)) {
      FUN_10050370(local_14,param_2,uVar8);
      local_1c = puVar6;
    }
    iVar3 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar3 + 0x11c0);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_10036170(this_00,0x18);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = 0x18;
        puVar6[2] = this;
        puVar6[3] = param_1;
        puVar6[4] = local_1c;
        puVar6[5] = local_14;
        puVar6[6] = local_10;
        puVar6[7] = local_c;
        puVar7 = (undefined4 *)((int)puVar6 + 0x23U & 0xfffffffc);
        *puVar7 = 0;
        *puVar6 = FUN_1002434f;
        this_00[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar7;
        if (*(char *)(iVar3 + 0x1329) != '\0') {
          *this_00 = 0;
          SetEvent(*(HANDLE *)(iVar3 + 0x1260));
          return;
        }
        goto LAB_1002432f;
      }
      FUN_10021f3a(this_00);
    }
    puVar6 = *(undefined4 **)(iVar3 + 0x1310);
    *puVar6 = this;
    puVar6[1] = param_1;
    puVar6[2] = local_1c;
    puVar6[3] = local_14;
    puVar6[4] = local_10;
    puVar6[5] = local_c;
    FUN_1002434f(puVar6);
  }
  else {
    iVar3 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar3 + 0x11c0);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      iVar5 = (uint)(uVar1 != 0) * 4 + 8;
      if (uVar1 != 0) {
        iVar5 = iVar5 + uVar1;
      }
      puVar6 = (undefined4 *)FUN_10036170(this_00,iVar5);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = iVar5;
        puVar7 = puVar6 + (uVar1 != 0) + 2;
        *puVar7 = this;
        puVar9 = (undefined4 *)((int)puVar7 + 0xbU & 0xfffffffc);
        puVar7[1] = param_1;
        if (uVar8 != 0xfffffffc) {
          puVar6[2] = puVar9;
          FUN_10050370(puVar9,param_2,uVar8);
          puVar9 = puVar9 + param_1 * 0xf + 1;
        }
        *puVar9 = 0;
        *puVar6 = FUN_1002433a;
        this_00[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar9;
        if (*(char *)(iVar3 + 0x1329) != '\0') {
          *this_00 = 0;
          SetEvent(*(HANDLE *)(iVar3 + 0x1260));
          return;
        }
        goto LAB_1002432f;
      }
      FUN_10021f3a(this_00);
    }
    puVar7 = *(undefined4 **)(iVar3 + 0x1310);
    puVar6 = puVar7 + (uVar1 != 0);
    *puVar6 = this;
    puVar6[1] = param_1;
    if (uVar1 != 0) {
      *puVar7 = puVar6 + 2;
      FUN_10050370(puVar6 + 2,param_2,uVar8);
    }
    FUN_1002433a(puVar7);
  }
LAB_1002432f:
  *this_00 = 0;
  return;
}

