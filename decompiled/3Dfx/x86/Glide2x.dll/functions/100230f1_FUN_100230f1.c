/*
 * FUN_100230f1 at 100230f1
 * undefined __thiscall FUN_100230f1(void * this, int param_1, undefined4 * param_2, undefined1 param_3)
 * Address ranges: 100230f1-100233ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10023229) */

void __thiscall FUN_100230f1(void *this,int param_1,undefined4 *param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int *this_00;
  undefined4 *puVar9;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_10020dbd((int)this + 0x3440);
  iVar2 = *(int *)((int)this + 0x3188);
  FUN_10035ee0((int *)(iVar2 + 0x11c0));
  uVar4 = param_1 * 0x3c;
  cVar1 = *(char *)(iVar2 + 0x1328);
  uVar8 = uVar4 + 4;
  if ((cVar1 == '\0') || (0x3eff < uVar8)) {
    local_1c = param_2;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_c = 0;
    if ((cVar1 != '\0') &&
       (bVar3 = FUN_10046cf8((void *)(*(int *)((int)this + 0x3188) + 0x1530),uVar4,(int *)&local_14)
       , puVar6 = local_14, local_1c = param_2, bVar3)) {
      FUN_1004fff0(local_14,param_2,uVar4);
      local_1c = puVar6;
    }
    iVar2 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar2 + 0x11c0);
    if (*(char *)(iVar2 + 0x1328) != '\0') {
      puVar6 = (undefined4 *)FUN_10035de0(this_00,0x1c);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = 0x1c;
        puVar9 = (undefined4 *)((int)puVar6 + 0x27U & 0xfffffffc);
        puVar6[2] = this;
        puVar6[3] = param_1;
        puVar6[4] = local_1c;
        *(undefined1 *)(puVar6 + 5) = param_3;
        puVar6[6] = local_14;
        puVar6[7] = local_c;
        puVar6[8] = local_10;
        *puVar9 = 0;
        *puVar6 = FUN_100233cd;
        this_00[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar9;
        if (*(char *)(iVar2 + 0x1329) != '\0') {
          *this_00 = 0;
          SetEvent(*(HANDLE *)(iVar2 + 0x1260));
          return;
        }
        goto LAB_100233a3;
      }
      FUN_10021bb1(this_00);
    }
    puVar6 = *(undefined4 **)(iVar2 + 0x1310);
    *puVar6 = this;
    puVar6[1] = param_1;
    puVar6[2] = local_1c;
    *(undefined1 *)(puVar6 + 3) = param_3;
    puVar6[4] = local_14;
    puVar6[5] = local_c;
    puVar6[6] = local_10;
    FUN_100233cd(puVar6);
  }
  else {
    iVar2 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar2 + 0x11c0);
    if (*(char *)(iVar2 + 0x1328) != '\0') {
      iVar5 = (uint)(uVar8 != 0) * 4 + 0xc;
      if (uVar8 != 0) {
        iVar5 = iVar5 + uVar8;
      }
      puVar6 = (undefined4 *)FUN_10035de0(this_00,iVar5);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = iVar5;
        uVar8 = (uint)(uVar8 != 0);
        puVar6[uVar8 + 2] = this;
        puVar6[uVar8 + 3] = param_1;
        puVar9 = (undefined4 *)((int)puVar6 + (uVar8 + 2) * 4 + 0xf & 0xfffffffc);
        *(undefined1 *)(puVar6 + uVar8 + 4) = param_3;
        if (uVar4 != 0xfffffffc) {
          puVar6[2] = puVar9;
          FUN_1004fff0(puVar9,param_2,uVar4);
          puVar9 = puVar9 + param_1 * 0xf + 1;
        }
        *puVar9 = 0;
        *puVar6 = FUN_100233ae;
        this_00[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar9;
        if (*(char *)(iVar2 + 0x1329) != '\0') {
          *this_00 = 0;
          SetEvent(*(HANDLE *)(iVar2 + 0x1260));
          return;
        }
        goto LAB_100233a3;
      }
      FUN_10021bb1(this_00);
    }
    puVar6 = *(undefined4 **)(iVar2 + 0x1310);
    uVar7 = (uint)(uVar8 != 0);
    puVar6[uVar7] = this;
    puVar6[uVar7 + 1] = param_1;
    *(undefined1 *)(puVar6 + uVar7 + 2) = param_3;
    if (uVar8 != 0) {
      *puVar6 = puVar6 + uVar7 + 3;
      FUN_1004fff0(puVar6 + uVar7 + 3,param_2,uVar4);
    }
    FUN_100233ae(puVar6);
  }
LAB_100233a3:
  *this_00 = 0;
  return;
}

