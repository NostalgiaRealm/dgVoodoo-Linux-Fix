/*
 * FUN_10027c59 at 10027c59
 * undefined __thiscall FUN_10027c59(void * this, int param_1, uint * param_2, int param_3, int * param_4, int param_5, uint param_6, undefined1 param_7)
 * Address ranges: 10027c59-10027fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10027c59(void *this,int param_1,uint *param_2,int param_3,int *param_4,int param_5,uint param_6,
            undefined1 param_7)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *this_00;
  uint uVar8;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  char local_5;
  
  local_10 = param_4;
  uVar8 = 0;
  iVar3 = *(int *)((int)this + 0x1d54);
  local_5 = '\0';
  local_14 = 0;
  FUN_1005c5e0((int *)(iVar3 + 0x11c0));
  if (*(char *)(iVar3 + 0x1328) != '\0') {
    if (*param_2 != *(uint *)((int)this + 0x2140)) {
      *(uint *)((int)this + 0x2140) = *param_2;
      iVar3 = FUN_10024c65((void *)((int)this + 0x1dd0),param_2);
      *(int *)((int)this + 0x2144) = iVar3;
    }
    param_2 = *(uint **)((int)this + 0x2144);
    if (param_2 != (uint *)0x0) {
      uVar8 = param_6 * 2 + 4;
      local_14 = uVar8;
    }
    local_5 = '\x01';
  }
  local_c = param_6;
  iVar3 = *(int *)(*(int *)(param_3 + 0x28) + *(int *)(param_3 + 0x38) * 8);
  if ((local_5 == '\0') || (0x3eff < uVar8)) {
    local_24 = (int *)0x0;
    local_20 = 0;
    local_1c = 0;
    if (local_5 == '\0') {
      piVar7 = (int *)0x0;
    }
    else {
      bVar2 = FUN_10056b33((void *)(*(int *)((int)this + 0x1d54) + 0x1530),uVar8,(int *)&local_24);
      piVar7 = local_24;
      if (bVar2) {
        FUN_10023250(param_4,local_24,param_6,0,'\0');
        local_10 = piVar7;
      }
    }
    local_c = param_6;
    iVar1 = *(int *)((int)this + 0x1d54);
    this_00 = (int *)(iVar1 + 0x11c0);
    if (*(char *)(iVar1 + 0x1328) != '\0') {
      puVar4 = (undefined4 *)FUN_1005c4e0(this_00,0x2c);
      if (puVar4 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
        UNLOCK();
        puVar4[1] = 0x2c;
        puVar6 = (undefined4 *)((int)puVar4 + 0x37U & 0xfffffffc);
        puVar4[2] = this;
        puVar4[3] = param_1;
        puVar4[4] = param_2;
        puVar4[5] = iVar3;
        puVar4[6] = local_10;
        puVar4[7] = param_5;
        puVar4[8] = local_c;
        *(undefined1 *)(puVar4 + 9) = param_7;
        puVar4[10] = piVar7;
        puVar4[0xb] = local_20;
        puVar4[0xc] = local_1c;
        *puVar6 = 0;
        *puVar4 = FUN_10028074;
        this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar6;
        goto LAB_10027ddc;
      }
      FUN_1001ad96(this_00);
    }
    puVar4 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar4 = this;
    puVar4[1] = param_1;
    puVar4[2] = param_2;
    puVar4[3] = iVar3;
    puVar4[4] = local_10;
    puVar4[5] = param_5;
    puVar4[6] = local_c;
    *(undefined1 *)(puVar4 + 7) = param_7;
    puVar4[8] = piVar7;
    puVar4[9] = local_20;
    puVar4[10] = local_1c;
    FUN_10028074(puVar4);
  }
  else {
    iVar1 = *(int *)((int)this + 0x1d54);
    this_00 = (int *)(iVar1 + 0x11c0);
    if (*(char *)(iVar1 + 0x1328) != '\0') {
      local_18 = (undefined4 *)0x1c;
      if (uVar8 != 0) {
        local_18 = (undefined4 *)0x20;
      }
      if (local_14 != 0) {
        local_18 = (undefined4 *)((uVar8 + 3 & 0xfffffffc) + (int)local_18);
      }
      local_10 = (int *)FUN_1005c4e0(this_00,(int)local_18);
      if (local_10 != (int *)0x0) {
        LOCK();
        *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
        UNLOCK();
        local_10[1] = (int)local_18;
        uVar5 = (uint)(local_14 != 0);
        local_10[uVar5 + 2] = (int)this;
        local_10[uVar5 + 3] = param_1;
        local_10[uVar5 + 4] = (int)param_2;
        local_10[uVar5 + 5] = iVar3;
        local_10[uVar5 + 6] = param_5;
        local_10[uVar5 + 7] = local_c;
        piVar7 = (int *)((int)local_10 + (uVar5 + 2) * 4 + 0x1f & 0xfffffffc);
        *(undefined1 *)(local_10 + uVar5 + 8) = param_7;
        if (local_14 != 0) {
          local_10[2] = (int)piVar7;
          FUN_10023250(param_4,piVar7,param_6,0,'\0');
          piVar7 = (int *)((int)piVar7 + (uVar8 + 3 & 0xfffffffc));
        }
        *piVar7 = 0;
        *local_10 = (int)FUN_10027fb4;
        this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)piVar7;
LAB_10027ddc:
        if (*(char *)((int)this_00 + 0x169) != '\0') {
          *this_00 = 0;
          SetEvent((HANDLE)this_00[0x28]);
          return;
        }
        goto LAB_10027fa7;
      }
      FUN_1001ad96(this_00);
      uVar8 = local_14;
    }
    local_18 = *(undefined4 **)(iVar1 + 0x1310);
    uVar5 = (uint)(uVar8 != 0);
    local_18[uVar5] = this;
    local_18[uVar5 + 1] = param_1;
    local_18[uVar5 + 2] = param_2;
    local_18[uVar5 + 3] = iVar3;
    local_18[uVar5 + 4] = param_5;
    local_18[uVar5 + 5] = local_c;
    *(undefined1 *)(local_18 + uVar5 + 6) = param_7;
    if (uVar8 != 0) {
      *local_18 = local_18 + uVar5 + 7;
      FUN_10023250(param_4,local_18 + uVar5 + 7,param_6,0,'\0');
    }
    FUN_10027fb4(local_18);
  }
LAB_10027fa7:
  *this_00 = 0;
  return;
}

