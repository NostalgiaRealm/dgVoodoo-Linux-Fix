/*
 * FUN_180056ba8 at 180056ba8
 * undefined __fastcall FUN_180056ba8(longlong param_1, ulonglong param_2, longlong param_3, undefined1 param_4)
 * Address ranges: 180056ba8-180056e74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056ba8(longlong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ulonglong local_res10 [3];
  ulonglong local_78;
  longlong local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  
  lVar8 = *(longlong *)(param_1 + 8);
  local_40 = 0xffffffff;
  plVar11 = (longlong *)&DAT_00000008;
  iVar1 = *(int *)(param_2 + 0x10);
  local_3c = 1;
  uVar7 = *(undefined8 *)(*(longlong *)(lVar8 + 0x1548) + 0xb78);
  local_res10[0] = param_2;
  local_78 = param_2;
  local_70 = param_3;
  local_68 = uVar7;
  local_3b = param_4;
  if (iVar1 == 8) {
    lVar8 = *(longlong *)(lVar8 + 0x1540);
LAB_180056e13:
    cVar5 = FUN_1800ea628(*(longlong **)(param_1 + 0x18),*(undefined8 *)(lVar8 + 0x18),uVar7,
                          (undefined8 *)&local_60);
    if (cVar5 == '\0') goto LAB_180056e3e;
    plVar11 = (longlong *)CONCAT44(uStack_54,uStack_58);
    uVar12 = local_50;
  }
  else {
    if (iVar1 == 9) {
      uVar2 = *(uint *)(param_1 + 0x38);
      uVar12 = 0;
      if (uVar2 != 0) {
        lVar8 = *(longlong *)(param_1 + 0x30);
        uVar9 = uVar2;
        do {
          uVar6 = uVar9 + uVar12 >> 1;
          uVar3 = *(ulonglong *)(lVar8 + (ulonglong)uVar6 * 0x38);
          uVar4 = uVar6;
          if (uVar3 <= param_2) {
            if (param_2 <= uVar3) break;
            uVar12 = uVar6 + 1;
            uVar6 = uVar12;
            uVar4 = uVar9;
          }
          uVar9 = uVar4;
        } while (uVar9 != uVar12);
        if ((uVar6 != uVar2) && (*(ulonglong *)((ulonglong)uVar6 * 0x38 + lVar8) == param_2)) {
          plVar11 = (longlong *)(lVar8 + 0x18 + (ulonglong)uVar6 * 0x38);
        }
      }
      if (*plVar11 == 0) {
        FUN_18005712c(param_1 + 0x28,local_res10);
        cVar5 = FUN_1800ea628(*(longlong **)(param_1 + 0x18),
                              *(undefined8 *)
                               (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1540) + 0x18),
                              *(undefined8 *)
                               (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548) + 0xb78),
                              (undefined8 *)&local_60);
        uVar12 = local_50;
        uVar7 = CONCAT44(uStack_5c,local_60);
        if (cVar5 != '\0') {
          FUN_1800e2578(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548),uVar7,0,local_50);
        }
      }
      else {
        uVar13 = (undefined4)*plVar11;
        uVar14 = *(undefined4 *)((longlong)plVar11 + 4);
        uStack_58 = (undefined4)plVar11[1];
        uStack_54 = *(undefined4 *)((longlong)plVar11 + 0xc);
        uVar12 = *(uint *)(plVar11 + 2);
        uStack_4c = *(undefined4 *)((longlong)plVar11 + 0x14);
        uStack_48 = (undefined4)plVar11[3];
        uStack_44 = *(undefined4 *)((longlong)plVar11 + 0x1c);
        local_60 = uVar13;
        uStack_5c = uVar14;
        local_50 = uVar12;
        FUN_18005712c(param_1 + 0x28,local_res10);
        uVar7 = CONCAT44(uVar14,uVar13);
      }
      FUN_1800e25b4(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548),uVar7,0,uVar12);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1548);
      FUN_1800e09e0(lVar8);
      uVar10 = 0;
    }
    else {
      if (iVar1 != 10) {
        if (iVar1 != 0xb) {
          return;
        }
        FUN_18005712c(param_1 + 0x28,local_res10);
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1540);
        uVar7 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548) + 0xb78);
        goto LAB_180056e13;
      }
      cVar5 = FUN_1800ea628(*(longlong **)(param_1 + 0x20),
                            *(undefined8 *)(*(longlong *)(lVar8 + 0x1540) + 0x18),uVar7,
                            (undefined8 *)&local_60);
      uVar12 = local_50;
      if (cVar5 == '\0') {
        FUN_180055300(param_2,0,param_3,'\x01');
        return;
      }
      FUN_1800e25b4(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548),CONCAT44(uStack_5c,local_60),
                    2,local_50);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1548);
      FUN_1800e09e0(lVar8);
      uVar7 = CONCAT44(uStack_5c,local_60);
      uVar10 = 2;
    }
    plVar11 = (longlong *)CONCAT44(uStack_54,uStack_58);
    (**(code **)(**(longlong **)(lVar8 + 0x688) + 0x1b0))
              (*(longlong **)(lVar8 + 0x688),uVar7,uVar10,uVar12,1,plVar11,(ulonglong)uVar12 << 3);
  }
  FUN_1800569e8(param_1,param_2,*(longlong **)(param_1 + 0x18),plVar11,uVar12);
LAB_180056e3e:
  *(undefined8 *)(param_2 + 0x18) =
       *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1540) + 0x18);
  *(undefined8 *)(param_2 + 0x20) = local_68;
  FUN_180056808(param_1,&local_78);
  return;
}

