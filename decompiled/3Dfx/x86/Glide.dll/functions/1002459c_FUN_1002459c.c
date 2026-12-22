/*
 * FUN_1002459c at 1002459c
 * undefined __thiscall FUN_1002459c(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1002459c-10024837
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002459c(void *this,int param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *this_00;
  undefined4 *local_24;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_1002169b((int)this + 0x3440);
  iVar3 = *(int *)((int)this + 0x3188);
  FUN_10036910((int *)(iVar3 + 0x11c0));
  uVar5 = param_1 * 0x3c;
  cVar2 = *(char *)(iVar3 + 0x1328);
  uVar1 = uVar5 + 4;
  if ((cVar2 == '\0') || (0x3eff < uVar1)) {
    local_24 = param_2;
    puVar6 = (undefined4 *)0x0;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_c = 0;
    if (cVar2 != '\0') {
      bVar4 = FUN_1004772b((void *)(*(int *)((int)this + 0x3188) + 0x1530),uVar5,(int *)&local_14);
      puVar6 = local_14;
      if (bVar4) {
        FUN_10050e80(local_14,param_2,uVar5);
        local_24 = puVar6;
      }
    }
    iVar3 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar3 + 0x11c0);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      puVar8 = (undefined4 *)FUN_10036810(this_00,0x18);
      if (puVar8 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
        UNLOCK();
        puVar8[1] = 0x18;
        puVar8[2] = this;
        puVar8[3] = param_1;
        puVar8[4] = local_24;
        puVar8[5] = puVar6;
        puVar8[6] = local_10;
        puVar8[7] = local_c;
        puVar6 = (undefined4 *)((int)puVar8 + 0x23U & 0xfffffffc);
        *puVar6 = 0;
        *puVar8 = FUN_1002484d;
        this_00[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar6;
        goto LAB_100246aa;
      }
      FUN_10022491(this_00);
    }
    puVar8 = *(undefined4 **)(iVar3 + 0x1310);
    *puVar8 = this;
    puVar8[1] = param_1;
    puVar8[2] = local_24;
    puVar8[3] = puVar6;
    puVar8[4] = local_10;
    puVar8[5] = local_c;
    FUN_1002484d(puVar8);
  }
  else {
    iVar3 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar3 + 0x11c0);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      iVar7 = (uint)(uVar1 != 0) * 4 + 8;
      if (uVar1 != 0) {
        iVar7 = iVar7 + uVar1;
      }
      puVar6 = (undefined4 *)FUN_10036810(this_00,iVar7);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = iVar7;
        puVar8 = puVar6 + (uVar1 != 0) + 2;
        *puVar8 = this;
        puVar8[1] = param_1;
        puVar8 = (undefined4 *)((int)puVar8 + 0xbU & 0xfffffffc);
        if (uVar1 != 0) {
          puVar6[2] = puVar8;
          FUN_10050e80(puVar8,param_2,uVar5);
          puVar8 = puVar8 + param_1 * 0xf + 1;
        }
        *puVar8 = 0;
        *puVar6 = FUN_10024838;
        this_00[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar8;
LAB_100246aa:
        if (*(char *)((int)this_00 + 0x169) != '\0') {
          *this_00 = 0;
          SetEvent((HANDLE)this_00[0x28]);
          return;
        }
        goto LAB_1002482d;
      }
      FUN_10022491(this_00);
    }
    puVar8 = *(undefined4 **)(iVar3 + 0x1310);
    puVar6 = puVar8 + (uVar1 != 0);
    *puVar6 = this;
    puVar6[1] = param_1;
    if (uVar1 != 0) {
      *puVar8 = puVar6 + 2;
      FUN_10050e80(puVar6 + 2,param_2,uVar5);
    }
    FUN_10024838(puVar8);
  }
LAB_1002482d:
  *this_00 = 0;
  return;
}

