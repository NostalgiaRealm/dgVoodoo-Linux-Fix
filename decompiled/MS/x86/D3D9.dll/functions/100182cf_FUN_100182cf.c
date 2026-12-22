/*
 * FUN_100182cf at 100182cf
 * uint __thiscall FUN_100182cf(void * this, int * param_1, int * param_2, char param_3)
 * Address ranges: 100182cf-100184f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100182cf(void *this,int *param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int local_5c [12];
  int local_2c [7];
  void *local_10;
  uint *local_c;
  int local_8;
  
  iVar1 = *(int *)(*param_1 + 4);
  local_c = (uint *)(iVar1 + 100);
  *(undefined1 *)((int)this + 0x2a0) = 0;
  if (param_2 == (int *)0x0) {
LAB_10018321:
    if (param_3 == '\0') goto LAB_10018328;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
  }
  else {
    iVar2 = param_2[1];
    if (((*local_c <= *(uint *)(iVar2 + 100)) &&
        (*(uint *)(iVar1 + 0x68) <= *(uint *)(iVar2 + 0x68))) || (param_3 != '\0')) {
      *(undefined1 *)((int)this + 0x2a0) = *(undefined1 *)(iVar2 + 0x7d);
      goto LAB_10018321;
    }
    param_2 = (int *)0x0;
LAB_10018328:
    local_2c[0] = *(int *)(*(int *)(*param_1 + 4) + 0x50);
    if (param_1[1] == 0) {
      local_2c[1] = 0;
      if (param_3 == '\0') goto LAB_10018352;
LAB_10018364:
      local_2c[2] = 0;
      if (param_3 != '\0') goto LAB_1001839a;
    }
    else {
      local_2c[1] = *(undefined4 *)(*(int *)(param_1[1] + 4) + 0x50);
LAB_10018352:
      if (param_1[2] == 0) goto LAB_10018364;
      local_2c[2] = *(undefined4 *)(*(int *)(param_1[2] + 4) + 0x50);
    }
    if (param_1[3] != 0) {
      local_2c[3] = *(undefined4 *)(*(int *)(param_1[3] + 4) + 0x50);
      piVar8 = param_2;
      goto LAB_100183a1;
    }
  }
LAB_1001839a:
  local_2c[3] = 0;
  piVar8 = param_2;
LAB_100183a1:
  if (piVar8 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(piVar8[1] + 0x50);
  }
  local_10 = this;
  uVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x40))(local_2c,uVar7);
  if ((char)uVar6 == '\0') {
    uVar6 = uVar6 & 0xffffff00;
  }
  else {
    if (piVar8 == (int *)0x0) {
      local_8 = 0;
    }
    else {
      cVar5 = (**(code **)(*piVar8 + 4))(local_2c[0]);
      if (cVar5 == '\0') {
        (**(code **)(**(int **)((int)this + 0x14) + 0x14))();
      }
      local_8 = (**(code **)(*piVar8 + 8))(local_2c[0],*(undefined4 *)(piVar8[1] + 0x50));
    }
    iVar1 = local_2c[0];
    local_5c[0] = local_2c[0];
    FUN_100d150c(local_5c + 1,0,0x2c);
    if (iVar1 != 0) {
      local_5c[1] = local_c[2];
      local_5c[2] = local_c[3];
    }
    local_2c[4] = 0;
    local_2c[5] = 0;
    uVar6 = 1;
    local_2c[6] = 0;
    param_2 = (int *)0xc;
    do {
      if (param_1[uVar6] == 0) {
        *(undefined4 *)((int)local_5c + (int)param_2) = 0;
        uVar7 = 0;
        *(undefined4 *)((int)(local_5c + 1) + (int)param_2) = 0;
      }
      else {
        iVar1 = *(int *)(param_1[uVar6] + 4);
        *(int *)((int)local_5c + (int)param_2) = local_2c[uVar6];
        *(undefined4 *)((int)(local_5c + 1) + (int)param_2) = *(undefined4 *)(iVar1 + 0x6c);
        uVar7 = *(undefined4 *)(iVar1 + 0x70);
      }
      *(undefined4 *)((int)(local_5c + 2) + (int)param_2) = uVar7;
      puVar4 = local_c;
      pvVar3 = local_10;
      uVar6 = uVar6 + 1;
      param_2 = param_2 + 3;
    } while (uVar6 < 4);
    if (local_8 != 0) {
      iVar1 = piVar8[1];
      local_2c[4] = local_8;
      if (local_8 == *(int *)(iVar1 + 0x50)) {
        local_2c[5] = *(undefined4 *)(iVar1 + 0x6c);
        local_2c[6] = *(undefined4 *)(iVar1 + 0x70);
      }
    }
    (**(code **)(**(int **)((int)local_10 + 0x14) + 0x44))(4,local_c[4],local_5c,local_2c + 4);
    *(uint *)((int)pvVar3 + 0x298) = puVar4[2];
    uVar6 = puVar4[3];
    *(uint *)((int)pvVar3 + 0x29c) = uVar6;
    if (param_3 == '\0') {
      uVar6 = CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(*(int *)(*param_1 + 4) + 0x7e));
    }
    else {
      uVar6 = uVar6 & 0xffffff00;
    }
    *(char *)((int)pvVar3 + 0x2a1) = (char)uVar6;
    uVar6 = CONCAT31((int3)(uVar6 >> 8),1);
    *(undefined2 *)((int)pvVar3 + 0x2a2) = 0x100;
  }
  return uVar6;
}

