/*
 * FUN_1801cde50 at 1801cde50
 * undefined FUN_1801cde50(void)
 * Address ranges: 1801cde50-1801ce057;1801ce068-1801ce2d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801cde50(longlong param_1,int param_2,uint param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,char param_9,undefined8 param_10)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 extraout_w9;
  uint uVar10;
  longlong lVar11;
  undefined8 extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  uint extraout_w15;
  longlong extraout_x15;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  uint local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int iStack_54;
  int local_50;
  undefined4 uStack_4c;
  int local_48;
  uint uStack_44;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar10 = param_3;
    auVar13 = FUN_180105480(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xe68));
    if (((extraout_w15 <= *(uint *)(auVar13._0_8_ + 0x58)) &&
        (uVar10 <= *(uint *)(auVar13._0_8_ + 0x5c))) &&
       ((param_5 == 0 || (param_7 == 0 && param_9 == '\0')))) {
      iVar3 = FUN_180104458(extraout_x11,*(undefined4 *)(param_1 + 0xea8),auVar13._8_8_ & 0xffffffff
                            ,*(undefined4 *)(param_1 + 0xe88),param_7,param_8,1,param_4,0);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (param_5 != 0) {
        iVar3 = FUN_180104b40(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xea8),
                              *(undefined4 *)(param_1 + 0xe68),param_4);
      }
      if (iVar3 < 0) {
        return iVar3;
      }
      local_68 = 0;
      if (((param_7 == 0) && (*(int *)(param_1 + 0xe68) == 1)) &&
         (local_68 = FUN_180116b40(param_2,param_3,param_4),
         *(ulonglong *)(&DAT_180247a48 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) <
         (ulonglong)local_68)) {
        return -0x7789fe84;
      }
      uStack_5c = 1;
      iVar3 = -0x7ff8fff2;
      local_60 = param_4;
      local_58 = param_8;
      iStack_54 = param_7;
      local_50 = param_5;
      uStack_4c = param_6;
      local_48 = param_2;
      uStack_44 = param_3;
      uVar4 = FUN_180103a38(param_4);
      lVar5 = FUN_1801bb0d8(param_1,0,0,0,&local_60,0,0,uVar4,param_9,0,extraout_w9,
                            *(undefined8 *)(param_1 + 0xe98),0,0);
      if (lVar5 == 0) {
        return -0x7ff8fff2;
      }
      if ((*(longlong *)(lVar5 + 8) != 0) && (uVar6 = FUN_180116528(lVar5,0), (uVar6 & 1) != 0)) {
        *(int *)(*(longlong *)(lVar5 + 8) + 0x104) = *(int *)(*(longlong *)(lVar5 + 8) + 0x104) + 1;
        iVar1 = *(int *)(param_1 + 0xefc);
        if (*(int *)(param_1 + 0xef8) == iVar1) {
          uVar10 = iVar1 << 1;
          if (iVar1 == 0) {
            uVar10 = 0x10;
          }
          lVar11 = CONCAT44(0,uVar10) << 3;
          auVar13._8_8_ = 0;
          auVar13._0_8_ = CONCAT44(0,uVar10);
          if (SUB168(auVar13 * ZEXT816(8),8) != 0) {
            lVar11 = -1;
          }
          lVar11 = FUN_18021c090(lVar11);
          if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar11,*(undefined8 *)(param_1 + 0xef0),
                                (ulonglong)*(uint *)(param_1 + 0xefc) << 3);
          }
        }
        else {
          *(longlong *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)*(uint *)(param_1 + 0xef8) * 8)
               = lVar5;
          *(int *)(param_1 + 0xef8) = *(int *)(param_1 + 0xef8) + 1;
          iVar3 = FUN_1801d8fb0(lVar5 + 0x80,&DAT_180222278,param_10);
          if (-1 < iVar3) {
            lVar5 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
            *(ulonglong *)(&DAT_180247a48 + lVar5) =
                 *(longlong *)(&DAT_180247a48 + lVar5) - (ulonglong)local_68;
            return iVar3;
          }
          uVar6 = 0;
          if (*(uint *)(param_1 + 0xef8) != 0) {
            do {
              if (*(longlong *)(*(longlong *)(param_1 + 0xef0) + uVar6 * 8) == lVar5) {
                if ((int)uVar6 != -1) {
                  if ((*(int *)(lVar5 + 0x54) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
                    lVar11 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
                    uVar7 = FUN_180116b40(*(undefined4 *)(lVar5 + 0x60),*(undefined4 *)(lVar5 + 100)
                                          ,*(undefined4 *)(lVar5 + 0x48));
                    *(ulonglong *)(extraout_x15 + lVar11) =
                         *(longlong *)(extraout_x15 + lVar11) + (uVar7 & 0xffffffff);
                  }
                  uVar10 = *(uint *)(param_1 + 0xef8);
                  uVar8 = (uint)uVar6;
                  if (uVar8 < uVar10) {
                    while (uVar9 = uVar8 + 1, uVar9 < uVar10) {
                      *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar8 * 8) =
                           *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar9 * 8);
                      uVar8 = uVar9;
                      uVar10 = *(uint *)(param_1 + 0xef8);
                    }
                    *(uint *)(param_1 + 0xef8) = uVar10 - 1;
                  }
                }
                break;
              }
              uVar10 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(param_1 + 0xef8));
          }
        }
        puVar12 = *(undefined8 **)(lVar5 + 8);
        iVar1 = *(int *)((longlong)puVar12 + 0x104) + -1;
        *(int *)((longlong)puVar12 + 0x104) = iVar1;
        puVar2 = __hybrid_os_arm64x_dispatch_icall;
        if (iVar1 == 0) {
          uVar10 = 0;
          if (*(int *)(puVar12 + 0x10) != 0) {
            do {
              (*(code *)puVar2)();
              (*extraout_x11_00)();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(puVar12 + 0x10));
          }
          FUN_18021c0c0(puVar12[0xf]);
          puVar12[0xf] = 0;
          puVar12[0x10] = 0;
          if ((*(uint *)(puVar12 + 9) >> 3 & 1) == 0) {
            FUN_180131c88(puVar12,puVar12[0x1f],*(int *)(puVar12 + 3) * 0x40 + 0xfffU & 0xfffff000);
          }
          if (puVar12[0x17] != 0) {
            thunk_FUN_18021d968();
            puVar12[0x17] = 0;
            puVar12[0x1c] = 0;
          }
          if (((*(int *)((longlong)puVar12 + 0x94) == 0) && (*(int *)(puVar12 + 0x13) == 0)) &&
             (puVar12[0xe] != 0)) {
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_01)();
          }
          if (puVar12[0x1f] - 1 < 0xfffffffffffffffe) {
            thunk_FUN_18021cf04();
          }
          puVar12[0x1f] = 0xffffffffffffffff;
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = &PTR_D3DPERF_GetStatus_native_1802238f0;
            FUN_18021c0c0(puVar12[0xf]);
            FUN_18021c0c0(puVar12,0x108);
          }
        }
        *(undefined8 *)(lVar5 + 8) = 0;
        if (*(longlong *)(lVar5 + 0x40) != 0) {
          FUN_18021c210(*(undefined8 *)(*(longlong *)(lVar5 + 0x40) + -8));
        }
        *(undefined8 *)(lVar5 + 0x40) = 0;
      }
      FUN_1801d8b38(lVar5);
      FUN_18021c0c0(lVar5,0xd8);
      return iVar3;
    }
  }
  return -0x7789f794;
}

