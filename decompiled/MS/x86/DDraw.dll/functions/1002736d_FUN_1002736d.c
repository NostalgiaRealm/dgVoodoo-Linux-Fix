/*
 * FUN_1002736d at 1002736d
 * int __thiscall FUN_1002736d(void * this, int param_1, undefined4 param_2, undefined4 param_3, int * param_4, undefined4 * param_5, undefined4 * param_6, undefined4 * param_7, undefined4 param_8, undefined1 param_9, int * param_10)
 * Address ranges: 1002736d-10027756
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_1002736d(void *this,int param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
            undefined1 param_9,int *param_10)

{
  void *this_00;
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int extraout_ECX;
  void *this_01;
  uint uVar9;
  undefined1 *puVar10;
  ulonglong local_c8 [3];
  int local_ac [26];
  uint local_44;
  uint local_40;
  undefined *local_2c;
  int *local_28;
  undefined1 *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  FUN_10061abc(local_ac,0,0x7c);
  FUN_10031549(local_ac,param_4);
  uVar9 = local_ac[1] | 1;
  local_24 = (undefined1 *)(local_44 & 0x30004800);
  local_20 = 0;
  local_2c = &DAT_1006a468 + *(int *)((int)this + 0x11c) * 0xa4;
  local_1c = local_ac[1] & 0x80808;
  local_13 = param_1 == 0;
  local_28 = local_ac;
  local_18 = local_40;
  local_14 = param_9;
  local_8 = local_44 >> 9 & 0xffffff01;
  local_10 = 0xffffffff;
  local_c = local_c & 0xffffff00;
  local_ac[1] = uVar9;
  if ((local_44 >> 9 & 1) == 0) {
    if (local_24 == (undefined1 *)0x0) {
      if ((*(char *)((int)this + 0x14c) == '\0' && local_1c == 0) &&
         (((local_44 & 0x1000) == 0 || ((local_40 & 0x10) == 0)))) {
        puVar10 = &LAB_10004000;
      }
      else {
        puVar10 = (undefined1 *)0x800;
      }
      local_44 = local_44 | (uint)puVar10;
    }
    else if (local_24 != (undefined1 *)0x800) {
      if (local_24 == (undefined1 *)0x4000) {
        local_44 = local_44 | 0x10004000;
      }
      else if ((local_24 != &LAB_10004000) && (local_24 != (undefined1 *)0x20004000)) {
        return -0x7789ff9c;
      }
    }
    if (((*(char *)((int)this + 0x14c) != '\0') && (local_24 != (undefined1 *)0x800)) &&
       (local_24 != (undefined1 *)0x0)) {
      return -0x7789ff9c;
    }
    uVar9 = local_44 & 0x21040;
    local_20 = local_44 & 0x30004000;
    if ((uVar9 == 0x40) || (uVar9 == 0)) {
      iVar3 = FUN_10027a37(this,(int *)&local_2c);
    }
    else if (uVar9 == 0x1000) {
      iVar3 = FUN_10027be6(this,(int)&local_2c);
    }
    else {
      if (uVar9 != 0x20000) {
        return -0x7789ff9c;
      }
      iVar3 = FUN_10027fce(this,(int)&local_2c);
    }
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  else {
    iVar3 = FUN_100278e5(this,(int *)&local_2c);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar9 = 0;
    param_5 = *(undefined4 **)(&DAT_1006c48c + *(int *)((int)this + 0x11c) * 0x230);
    while ((uVar9 < DAT_1006c23c && (param_5 == (undefined4 *)0x0))) {
      iVar3 = *(int *)((int)this + 0x11c);
      iVar4 = (**(code **)(**(int **)(DAT_1006c24c + uVar9 * 4) + 0x24))();
      if (iVar4 == iVar3) {
        this_00 = *(void **)(*(int *)(DAT_1006c24c + uVar9 * 4) + 0xf4);
        if (this_00 != (void *)0x0) {
          puVar5 = (uint *)FUN_10029dfc(this_00,local_c8);
          uVar6 = FUN_10002f9f(iVar3,puVar5);
          if ((char)uVar6 != '\0') {
            param_5 = *(undefined4 **)((int)this_00 + 4);
            goto LAB_10027499;
          }
        }
        param_5 = (undefined4 *)0x0;
      }
LAB_10027499:
      uVar9 = uVar9 + 1;
    }
  }
  if ((char)param_10 == '\0') {
    _param_9 = -0x7789fe84;
    if (((param_5 == (undefined4 *)0x0) && (*(char *)((int)this + 0x14c) == '\0')) &&
       (cVar2 = FUN_10031e09((int)local_ac), cVar2 != '\0')) {
      uVar9 = FUN_100248b6(extraout_ECX);
    }
    else {
      uVar9 = 0;
    }
    iVar3 = *(int *)((int)this + 0x11c) * 0x230;
    if ((*(int *)(&DAT_1006c4b4 + iVar3) != 0) || (uVar9 <= *(uint *)(&DAT_1006c4b0 + iVar3))) {
      if (param_5 == (undefined4 *)0x0) {
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)(param_5 + 0x32) & 1;
      }
      _param_9 = -0x7ff8fff2;
      piVar7 = FUN_100221ad(param_1,param_2,param_5,*(undefined4 *)((int)this + 0x118),(int)this,0,
                            (undefined2 *)(&DAT_1006c42c + iVar3),local_ac,local_10,0,0,
                            *(undefined4 *)((int)this + 0x124),(char)local_c,bVar1);
      if (piVar7 != (int *)0x0) {
        param_10 = piVar7;
        iVar3 = FUN_1002f7ca((int)piVar7);
        *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + iVar3;
        _param_9 = -0x7fffbffb;
        cVar2 = FUN_10029e7f(this_01,param_3);
        if (cVar2 != '\0') {
          iVar3 = (**(code **)(*piVar7 + 0x34))(param_3,param_6,0);
          if ((iVar3 == 0) &&
             (uVar8 = FUN_10027757(this,param_1,param_2,(int)piVar7,param_3,(int)&local_2c),
             (char)uVar8 != '\0')) {
            uVar8 = FUN_1000137c((void *)((int)this + 0x128),&param_10);
            if ((char)uVar8 != '\0') {
              if ((local_44 & 0x200) != 0) {
                *(int **)((int)this + 0xf4) = param_10;
              }
              iVar3 = *(int *)((int)this + 0x11c) * 0x230;
              puVar5 = (uint *)(&DAT_1006c4b0 + iVar3);
              uVar6 = *puVar5;
              *puVar5 = *puVar5 - uVar9;
              *(uint *)(&DAT_1006c4b4 + iVar3) =
                   *(int *)(&DAT_1006c4b4 + iVar3) - (uint)(uVar6 < uVar9);
              if ((char)local_8 != '\0') {
                *(int *)(&DAT_1006c48c + *(int *)((int)this + 0x11c) * 0x230) = param_10[1];
              }
              if (param_7 != (undefined4 *)0x0) {
                *param_7 = param_10;
              }
              FUN_10021e59(this,param_10);
              return 0;
            }
            (**(code **)(*(int *)*param_6 + 8))((int *)*param_6);
            *param_6 = 0;
            piVar7 = (int *)0x0;
            _param_9 = -0x7ff8fff2;
          }
          else {
            _param_9 = -0x7fffbffb;
            FUN_10029eb2(piVar7);
          }
        }
        if (piVar7 != (int *)0x0) {
          FUN_10029b5e(piVar7);
          FUN_10061061(piVar7);
        }
      }
    }
  }
  else {
    piVar7 = local_ac;
    for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_4 = *piVar7;
      piVar7 = piVar7 + 1;
      param_4 = param_4 + 1;
    }
    _param_9 = 0;
  }
  return _param_9;
}

