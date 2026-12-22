/*
 * FUN_100187d0 at 100187d0
 * undefined __thiscall FUN_100187d0(void * this, uint param_1, undefined4 param_2, int * param_3, int * param_4)
 * Address ranges: 100187d0-10018ab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100187d0(void *this,uint param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  int *local_2c [5];
  void *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  int *local_8;
  
  local_18 = this;
  FUN_10017490(this,0,0,0);
  if ((*param_3 == 0) && (*param_4 == 0)) {
    *(undefined4 *)((int)this + 0x1e64) = 0;
    *(undefined4 *)((int)this + 0x1e60) = 0;
    *(undefined4 *)((int)this + 0x1e5c) = 0;
    *(undefined4 *)((int)this + 0x1e58) = 0;
    *(undefined4 *)((int)this + 0x1ec0) = 0;
    *(undefined4 *)((int)this + 0x1ebc) = 0;
    *(undefined4 *)((int)this + 0x1eb8) = 0;
    *(undefined4 *)((int)this + 0x1eb4) = 0;
    *(undefined4 *)((int)this + 0x1e68) = 0;
    *(undefined4 *)((int)this + 0x1ee4) = 0;
    *(undefined4 *)((int)this + 0x1838) = 0;
    *(undefined4 *)((int)this + 0x183c) = 0;
    *(undefined1 *)((int)this + 0x1908) = 1;
    *(undefined1 *)((int)this + 0x1d3a) = 1;
    return;
  }
  uVar8 = 0;
  local_2c[0] = (int *)0x0;
  local_2c[1] = (int *)0x0;
  local_2c[2] = (int *)0x0;
  local_2c[3] = (int *)0x0;
  if (param_1 != 0) {
    do {
      local_c = 0;
      piVar9 = (int *)(param_3[uVar8 * 3] + -0x88);
      if (param_3[uVar8 * 3] == 0) {
        piVar9 = (int *)0x0;
      }
      local_2c[uVar8] = piVar9;
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_1);
  }
  uVar8 = 0;
  piVar9 = (int *)(*param_4 + -0x88);
  if (*param_4 == 0) {
    piVar9 = (int *)0x0;
  }
  local_2c[4] = piVar9;
  do {
    piVar2 = *(int **)((int)this + uVar8 * 4 + 0x1e94);
    if ((piVar2 != (int *)0x0) &&
       ((((*(int **)((int)this + 0x1e58) == piVar2 || (*(int **)((int)this + 0x1e68) == piVar2)) ||
         (local_2c[0] == piVar2)) || (piVar9 == piVar2)))) {
      *(undefined1 *)((int)this + 0x1d39) = 1;
      pbVar5 = (byte *)((int)this + ((int)uVar8 >> 3) + 0x1d30);
      *pbVar5 = *pbVar5 | '\x01' << (uVar8 & 7);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 8);
  if (param_1 != 0) {
    local_c = 0;
    uVar8 = 0;
    do {
      local_8 = (int *)((int)this + local_c + 0x1e6c);
      local_10 = (undefined4 *)((int)this + local_c + 0x1e58);
      local_14 = (undefined4 *)((int)this + local_c + 0x1eb4);
      if (local_2c[uVar8] == (int *)0x0) {
        *local_10 = 0;
        *local_14 = 0;
        *local_8 = 0;
        iVar7 = 0;
      }
      else {
        iVar7 = param_3[uVar8 * 3 + 2];
        iVar3 = local_2c[uVar8][0xb];
        iVar4 = param_3[uVar8 * 3 + 1];
        *local_10 = local_2c[uVar8];
        *local_14 = *(undefined4 *)(local_2c[uVar8][0x18] + (iVar4 + iVar7 * iVar3) * 0x1c);
        *local_8 = param_3[uVar8 * 3 + 1];
        iVar7 = param_3[uVar8 * 3 + 2];
        this = local_18;
      }
      *(int *)((int)this + uVar8 * 4 + 0x1e7c) = iVar7;
      uVar8 = uVar8 + 1;
      local_c = local_c + 4;
    } while (uVar8 < param_1);
  }
  if (*(int **)((int)this + 0x1e58) == (int *)0x0) {
    bVar10 = false;
  }
  else {
    cVar6 = (**(code **)(**(int **)((int)this + 0x1e58) + 0x40))();
    bVar10 = cVar6 != '\0';
  }
  cVar6 = *(char *)((int)this + 0x1900);
  *(bool *)((int)this + 0x1900) = bVar10;
  *(byte *)((int)this + 0x1d3c) = *(byte *)((int)this + 0x1d3c) | bVar10 != (bool)cVar6;
  if (piVar9 == (int *)0x0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = (**(code **)(*piVar9 + 0x44))();
  }
  cVar1 = *(char *)((int)this + 0x1842);
  *(char *)((int)this + 0x1842) = cVar6;
  *(byte *)((int)this + 0x1d3b) = *(byte *)((int)this + 0x1d3b) | cVar6 != cVar1;
  if (piVar9 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x1e68) = 0;
    *(undefined4 *)((int)this + 0x1ee4) = 0;
  }
  else {
    iVar7 = piVar9[0xb];
    iVar3 = param_4[2];
    iVar4 = param_4[1];
    *(int **)((int)this + 0x1e68) = piVar9;
    *(undefined4 *)((int)this + 0x1ee4) =
         *(undefined4 *)(piVar9[0x18] + 4 + (iVar4 + iVar7 * iVar3) * 0x1c);
    *(int *)((int)this + 0x1e8c) = param_4[1];
    *(int *)((int)this + 0x1e90) = param_4[2];
  }
  if (local_2c[0] != (int *)0x0) {
    piVar9 = local_2c[0];
  }
  FUN_1002c930(this,piVar9);
  FUN_1002cac0(this,piVar9);
  *(undefined1 *)((int)this + 0x1d3a) = 1;
  return;
}

