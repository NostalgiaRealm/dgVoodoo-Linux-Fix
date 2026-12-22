/*
 * FUN_1800463a0 at 1800463a0
 * undefined8 __cdecl FUN_1800463a0(longlong param_1, uint param_2, int param_3)
 * Address ranges: 1800463a0-180046777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800463a0(longlong param_1,uint param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong *local_230;
  longlong *local_228;
  undefined8 local_220;
  undefined8 local_218;
  int local_210;
  int local_20c;
  undefined8 local_208;
  longlong local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined1 auStack_180 [256];
  undefined4 local_80;
  int local_58;
  int local_54;
  
  uVar12 = (ulonglong)param_2;
  lVar2 = param_1 + 0x28;
  lVar15 = uVar12 * 0x28;
  iVar8 = *(int *)(lVar2 + lVar15);
  local_200 = lVar15 + param_1;
  lVar3 = param_1 + 0x6d0;
  lVar4 = param_1 + 0x18;
  *(int *)(lVar2 + lVar15) = iVar8 + 1;
  if (iVar8 != 0) {
    return 1;
  }
  lVar14 = uVar12 * 0x20;
  lVar5 = lVar14 + param_1;
  iVar8 = (**(code **)(param_1 + 0x2e0))
                    (*(undefined8 *)(lVar4 + lVar15),param_3,&DAT_180064ee0,lVar5 + 0x6d0);
  if (-1 < iVar8) {
    lVar16 = param_1 + uVar12 * 0x1b00;
    (**(code **)**(undefined8 **)(lVar4 + lVar15))
              (*(undefined8 **)(lVar4 + lVar15),&DAT_1800614b0,lVar5 + 0x6d8);
    *(undefined1 *)(lVar5 + 0x6ed) = 0;
    local_228 = (longlong *)0x0;
    (**(code **)**(undefined8 **)(param_1 + 0x2e8))
              (*(undefined8 **)(param_1 + 0x2e8),&DAT_1800614a0,&local_228);
    local_230 = (longlong *)0x0;
    iVar8 = (**(code **)(*local_228 + 0xd8))(local_228,&DAT_180064ef0,&local_230);
    if (-1 < iVar8) {
      (**(code **)(*local_230 + 0x40))(local_230,auStack_180);
      (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x158))
                (*(longlong **)(lVar3 + lVar14),&local_210);
      if ((local_210 != local_58) || (uVar13 = 1, local_20c != local_54)) {
        uVar13 = 0;
      }
      *(undefined1 *)(lVar5 + 0x6ed) = uVar13;
      (**(code **)(*local_230 + 0x10))();
    }
    (**(code **)(*local_228 + 0x10))();
    (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x38))();
    uStack_1e8 = 0;
    local_1f0 = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x68))
              (*(longlong **)(lVar3 + lVar14),1,&local_1f0,0x10);
    uStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = 0;
    local_190 = 0;
    local_188 = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x68))
              (*(longlong **)(lVar3 + lVar14),0,&local_1c0,0x3c);
    local_208 = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x68))
              (*(longlong **)(lVar3 + lVar14),0x12,&local_208,8);
    uStack_1d8 = 0;
    local_1e0 = 0;
    local_1d0 = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x68))
              (*(longlong **)(lVar3 + lVar14),0x15,&local_1e0,0x14);
    local_218 = 0;
    iVar8 = (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x68))
                      (*(longlong **)(lVar3 + lVar14),0x2c,&local_218,8);
    if (iVar8 < 0) {
      local_218 = 0;
    }
    local_220 = 0;
    iVar9 = (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x68))
                      (*(longlong **)(lVar3 + lVar14),0x2d,&local_220,8);
    iVar8 = 0;
    if (-1 < iVar9) {
      iVar8 = local_220._4_4_;
    }
    local_220 = CONCAT44(iVar8,(undefined4)local_220);
    if (((int)uStack_1e8 == 0) || (uStack_1e8._4_4_ == 0)) {
      uVar13 = 0;
    }
    else {
      uVar13 = 1;
    }
    *(undefined1 *)(lVar5 + 0x6e8) = uVar13;
    *(bool *)(lVar5 + 0x6e9) = uStack_1b0._4_4_ != 0;
    *(bool *)(lVar5 + 0x6ea) = 0 < local_208._4_4_;
    *(bool *)(lVar5 + 0x6eb) = 0xbfff < param_3 && (int)local_218 != 0;
    *(undefined4 *)(lVar5 + 0x6e4) = (undefined4)uStack_1d8;
    *(bool *)(lVar5 + 0x6ec) = iVar8 != 0;
    bVar6 = FUN_1800412f0((undefined4 *)(lVar16 + 0x1bc0));
    if ((bVar6 & 1) != 0) {
      uVar10 = FUN_180045b90(param_1,param_2);
      if ((uVar10 & 1) != 0) {
        if ((*(longlong *)(param_1 + 0x2d8) == 0) ||
           (uVar10 = FUN_18005c500(FUN_18005c5e0), (uVar10 & 1) == 0)) {
          *(undefined8 *)(local_200 + 0x30) = 0;
        }
        (**(code **)(**(longlong **)(lVar4 + lVar15) + 0x40))
                  (*(longlong **)(lVar4 + lVar15),auStack_180);
        *(int *)(lVar16 + 0x900) = param_3;
        *(undefined4 *)(lVar16 + 0x904) = local_80;
        cVar7 = '\x01';
        uVar10 = 0;
        if (*(int *)(param_1 + 0x6c8) == 0) {
          return 1;
        }
        do {
          if (cVar7 == '\0') goto LAB_180046710;
          plVar11 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar10 * 8);
          cVar7 = (**(code **)(*plVar11 + 0x10))(plVar11,uVar12);
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + 0x6c8));
        if (cVar7 != '\0') {
          return 1;
        }
LAB_180046710:
        FUN_1800460a8(param_1,uVar12);
        FUN_1800462a8(param_1,uVar12);
      }
      FUN_180040a10(lVar16 + 0x1bc0);
    }
    (**(code **)(**(longlong **)(lVar3 + lVar14) + 0x10))();
    *(undefined8 *)(lVar3 + lVar14) = 0;
  }
  *(int *)(lVar2 + lVar15) = *(int *)(lVar2 + lVar15) + -1;
  return 0;
}

