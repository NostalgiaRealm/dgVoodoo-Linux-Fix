/*
 * FUN_10056550 at 10056550
 * undefined FUN_10056550(void)
 * Address ranges: 10056550-100567df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10056550(int param_1,int *param_2,int param_3,uint param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  byte bVar12;
  undefined8 extraout_x11;
  uint extraout_w12;
  longlong extraout_x13;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_60 [16];
  undefined8 local_50;
  uint local_48;
  uint uStack_44;
  
  iVar8 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar8 == 0) {
    FUN_10001be0(0);
  }
  auVar7._8_8_ = local_60._8_8_;
  auVar7._0_8_ = local_60._0_8_;
  auVar6._8_8_ = local_60._8_8_;
  auVar6._0_8_ = local_60._0_8_;
  iVar8 = -0x7ff8ffa9;
  if (((param_3 != 0) && (local_60 = auVar6, param_5 == 0 && (param_4 & 0xffff87cc) == 0)) &&
     (local_6c = param_4 & 0x30, local_60 = auVar7, local_6c != 0x30)) {
    local_60._0_8_ = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
    local_60._12_4_ = *(uint *)(param_1 + 0x158);
    local_60._8_4_ = *(uint *)(param_1 + 0x15c);
    if (((param_2 != (int *)0x0) && (*param_2 != param_2[2])) && (param_2[1] != param_2[3])) {
      local_60._8_8_ = *(undefined8 *)(param_2 + 2);
      local_60._0_8_ = *(undefined8 *)param_2;
    }
    local_60 = FUN_1005dff0(param_1,local_60);
    FUN_10053830(param_1 + 0x150);
    uVar9 = FUN_10053890(param_1 + 0x150);
    uVar3 = *(uint *)(param_1 + 0x15c);
    uVar4 = *(uint *)(param_1 + 0x158);
    uVar2 = extraout_w12;
    if (uVar3 < extraout_w12) {
      uVar2 = uVar3;
    }
    if (uVar4 < uVar9) {
      uVar9 = uVar4;
    }
    if ((((int)extraout_x13 < (int)extraout_x11) &&
        (iVar10 = (int)((ulonglong)extraout_x11 >> 0x20),
        (int)((ulonglong)extraout_x13 >> 0x20) < iVar10)) &&
       ((-1 < (int)extraout_x13 &&
        (((((int)extraout_x11 <= (int)uVar3 && (-1 < extraout_x13)) && (iVar10 <= (int)uVar4)) &&
         (((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0 ||
          (uVar11 = FUN_10055200(local_60,uVar2,uVar9), (uVar11 & 1) != 0)))))))) {
      local_50 = 0;
      local_48 = uVar3;
      uStack_44 = uVar4;
      iVar10 = (*(code *)PTR_FUN_100c91ec)(&local_50,local_60);
      iVar8 = -0x7fffbfff;
      if ((param_4 >> 1 & 1) == 0) {
        local_70 = 0;
        iVar8 = FUN_100554c0(param_1,param_2,param_3,&local_70,local_60,
                             (param_4 >> 8 & 0x40 | local_6c & 0x3f) >> 4,iVar10 == 1,0);
        if (-1 < iVar8) {
          piVar1 = (int *)(param_1 + 4);
          iVar10 = *piVar1;
          if ((*(int *)(iVar10 + 0x9c) == 0) && (*(int *)(iVar10 + 0xa4) != 0)) {
            bVar12 = 1;
          }
          else {
            bVar12 = 0;
          }
          *(byte *)(iVar10 + 0xad) = *(byte *)(iVar10 + 0xad) | bVar12;
          iVar10 = *piVar1;
          uVar5 = *(undefined4 *)(param_3 + 0x10);
          *(undefined4 *)(iVar10 + 0x9c) = local_70;
          *(undefined4 *)(iVar10 + 0xa0) = uVar5;
          iVar10 = *piVar1;
          if ((*(char *)(iVar10 + 0xad) != '\0') && (*(int *)(iVar10 + 0x9c) != 0)) {
            FUN_10007380(iVar10);
            FUN_10007428(iVar10);
            FUN_10008ec8(iVar10);
          }
        }
      }
    }
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return iVar8;
}

