/*
 * FUN_1800037d0 at 1800037d0
 * undefined FUN_1800037d0(void)
 * Address ranges: 1800037d0-180003c7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800037d0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 local_90 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  *(undefined4 *)(param_1 + 0x6814) = 0;
  *(undefined8 *)(param_1 + 0x680c) = 0;
  func_0x00018021cd00(*(undefined8 *)(param_1 + 0xe10),0,0x87b0);
  uVar10 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_50 = 0;
  uStack_48 = 0x3f80000000000000;
  uStack_58 = 0x3f800000;
  uStack_70 = 0x3f80000000000000;
  local_80 = 0x3f800000;
  do {
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xe10) + uVar10 * 0x40);
    puVar2[1] = uStack_78;
    *puVar2 = local_80;
    puVar2[3] = uStack_68;
    puVar2[2] = uStack_70;
    puVar2[5] = uStack_58;
    puVar2[4] = local_60;
    puVar2[7] = uStack_48;
    puVar2[6] = uStack_50;
    FUN_180015d18(param_1,uVar10);
    uVar6 = (int)uVar10 + 1;
    uVar10 = (ulonglong)uVar6;
  } while (uVar6 < 0x10a);
  lVar1 = param_1 + 0x478;
  *(undefined8 *)(param_1 + 0x420) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0;
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(undefined8 *)(param_1 + 0x438) = 0;
  *(undefined8 *)(param_1 + 0x450) = 0;
  *(undefined8 *)(param_1 + 0x448) = 0;
  *(undefined8 *)(param_1 + 0x460) = 0;
  *(undefined8 *)(param_1 + 0x458) = 0;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0;
  func_0x00018021cd00(lVar1,0,0x348);
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar7 = 0;
    do {
      *(undefined4 *)(lVar1 + lVar7 * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 8) + lVar7 * 8 + 4);
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0xd2);
  }
  uVar10 = 1;
LAB_1800038c8:
  do {
    if (*(char *)(uVar10 + 0x18022aa40) != '\0') {
      if ((int)uVar10 == 0x1a) {
        iVar8 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x9cf);
        if (iVar8 == 0) {
          uVar5 = 0;
        }
        else if ((iVar8 == 1) && (*(int *)(*(longlong *)(param_1 + 0x18) + 0x9cb) != 0)) {
          uVar5 = *(undefined4 *)(lVar1 + uVar10 * 4);
        }
        else {
          uVar5 = 1;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
                  (*(longlong **)(param_1 + 0x28),uVar10,uVar5);
        uVar10 = 0x1b;
        goto LAB_1800038c8;
      }
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
                (*(longlong **)(param_1 + 0x28),uVar10,*(undefined4 *)(lVar1 + uVar10 * 4));
    }
    uVar6 = (int)uVar10 + 1;
    uVar10 = (ulonglong)uVar6;
    if (0xd1 < uVar6) {
      func_0x00018021cd00(param_1 + 0x7c0,0,0x420);
      if (*(longlong *)(param_1 + 0x10) != 0) {
        uVar10 = 0;
        do {
          lVar7 = param_1 + uVar10 * 4;
          uVar9 = 0;
          lVar1 = lVar7 + 0x7c0;
          do {
            iVar8 = (int)uVar9;
            lVar3 = 8;
            if (iVar8 == 0) {
              lVar3 = 4;
            }
            uVar6 = (uint)uVar10;
            uVar5 = *(undefined4 *)(lVar3 + *(longlong *)(param_1 + 0x10) + uVar10 * 0xc);
            *(undefined4 *)(lVar1 + uVar9 * 0x84) = uVar5;
            if (uVar6 == 0xb) {
              *(int *)(lVar1 + uVar9 * 0x84) = iVar8;
            }
            else if (uVar6 < 7) {
              *(undefined4 *)(lVar7 + 0xbe0 + uVar9 * 0x1c) = uVar5;
            }
            uVar9 = (ulonglong)(iVar8 + 1U);
          } while (iVar8 + 1U < 8);
          uVar10 = (ulonglong)(uVar6 + 1);
        } while (uVar6 + 1 < 0x21);
      }
      uVar10 = 0;
      do {
        uVar9 = 1;
        do {
          FUN_1800141b0(param_1,uVar10,uVar9,
                        *(undefined4 *)(param_1 + uVar10 * 0x84 + 0x7c0 + uVar9 * 4));
          uVar6 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar6;
        } while (uVar6 < 0x21);
        uVar6 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar6;
      } while (uVar6 < 8);
      *(undefined4 *)(param_1 + 0x368) = 3;
      *(undefined4 *)(param_1 + 0x36c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x370) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x378) = 0;
      *(undefined8 *)(param_1 + 0x380) = 0;
      *(undefined8 *)(param_1 + 0x388) = 0;
      *(undefined8 *)(param_1 + 0x390) = 0;
      *(undefined8 *)(param_1 + 0x398) = 0;
      *(undefined8 *)(param_1 + 0x3a0) = 0;
      *(undefined8 *)(param_1 + 0x3b4) = 0;
      *(undefined8 *)(param_1 + 0x3bc) = 0;
      *(undefined4 *)(param_1 + 0x374) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x3b0) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x3c4) = 0;
      *(undefined8 *)(param_1 + 0x3a8) = 0;
      *(undefined4 *)(param_1 + 0x3cc) = 0;
      *(undefined1 *)(param_1 + 0x3d0) = 0;
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x358));
      *(undefined8 *)(param_1 + 0x358) = 0;
      *(undefined8 *)(param_1 + 0x360) = 0;
      iVar8 = 8;
      do {
        local_90[0] = 0xffffffff;
        FUN_180003690(param_1 + 0x358,local_90);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x318));
      *(undefined8 *)(param_1 + 0x318) = 0;
      *(undefined8 *)(param_1 + 800) = 0;
      *(undefined8 *)(param_1 + 0x328) = 0;
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x330));
      *(undefined8 *)(param_1 + 0x330) = 0;
      *(undefined8 *)(param_1 + 0x338) = 0;
      *(undefined8 *)(param_1 + 0x340) = 0;
      uVar10 = 0;
      if (*(uint *)(param_1 + 0x360) < 9) {
        do {
          if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar10 * 4) != -1) {
            (**(code **)(**(longlong **)(param_1 + 0x28) + 200))
                      (*(longlong **)(param_1 + 0x28),uVar10,0);
            *(undefined4 *)(*(longlong *)(param_1 + 0x358) + uVar10 * 4) = 0xffffffff;
          }
          uVar6 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar6;
        } while (uVar6 < 8);
      }
      else {
        do {
          if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar10 * 4) != -1) {
            (**(code **)(**(longlong **)(param_1 + 0x28) + 200))
                      (*(longlong **)(param_1 + 0x28),uVar10,0);
          }
          uVar6 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar6;
        } while (uVar6 < 8);
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x358));
        *(undefined8 *)(param_1 + 0x358) = 0;
        *(undefined8 *)(param_1 + 0x360) = 0;
        iVar8 = 8;
        do {
          local_90[0] = 0xffffffff;
          FUN_180003690(param_1 + 0x358,local_90);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      *(undefined4 *)(param_1 + 0x60) = param_2;
      *(undefined4 *)(param_1 + 100) = param_3;
      *(undefined4 *)(param_1 + 0x2d4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2d8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xd14) = 0xff;
      *(undefined4 *)(param_1 + 0x2dc) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x2f0) = 0;
      *(undefined8 *)(param_1 + 0x2f8) = 0;
      bVar4 = *(longlong *)(param_1 + 0x50) != 0;
      *(undefined8 *)(param_1 + 0x310) = 0;
      *(undefined8 *)(param_1 + 0x300) = 0;
      *(undefined8 *)(param_1 + 0x308) = 0;
      *(undefined8 *)(param_1 + 0x2e0) = 0;
      *(undefined8 *)(param_1 + 0x2e8) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      uVar6 = (uint)bVar4;
      if (*(uint *)(param_1 + 0x494) != uVar6) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
                  (*(longlong **)(param_1 + 0x28),7,uVar6);
      }
      *(uint *)(param_1 + 0x494) = (uint)bVar4;
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x78))
                (*(longlong **)(param_1 + 0x28),param_1 + 0x58);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                (*(longlong **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x3f4));
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x60))
                (*(longlong **)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x40e));
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x68))
                (*(longlong **)(param_1 + 0x28),*(undefined1 *)(DAT_180246e40 + 0x885));
      *(undefined4 *)(param_1 + 0x3e0) = 0;
      *(undefined8 *)(param_1 + 0x3d4) = 0xfff00000000;
      *(undefined4 *)(param_1 + 0x3dc) = 0x45000000;
      *(undefined4 *)(param_1 + 0x3e4) = 0x45000000;
      *(undefined8 *)(param_1 + 1000) = 0;
      *(undefined4 *)(param_1 + 0x3f0) = 0;
      return;
    }
  } while( true );
}

