/*
 * FUN_1801d2268 at 1801d2268
 * undefined FUN_1801d2268(void)
 * Address ranges: 1801d2268-1801d2473;1801d2484-1801d26df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d2268(longlong param_1,int param_2,uint param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,char param_9,undefined8 param_10)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 extraout_w9;
  uint uVar9;
  longlong lVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  uint extraout_w12;
  int extraout_w15;
  undefined8 extraout_x15;
  longlong extraout_x15_00;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int iStack_54;
  int local_50;
  undefined4 uStack_4c;
  int local_48;
  uint uStack_44;
  
  iVar3 = -0x7789f794;
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_3 == 0) {
    return -0x7789f794;
  }
  uVar9 = param_3;
  auVar13 = FUN_180108460(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xe68));
  if (*(uint *)(auVar13._0_8_ + 0x58) < extraout_w12) {
    return iVar3;
  }
  if (*(uint *)(auVar13._0_8_ + 0x5c) < uVar9) {
    return iVar3;
  }
  if ((param_5 != 0) && (param_7 != 0 || param_9 != '\0')) {
    return iVar3;
  }
  iVar3 = FUN_180107420(extraout_x15,*(undefined4 *)(param_1 + 0xea8),auVar13._8_8_ & 0xffffffff,
                        *(undefined4 *)(param_1 + 0xe88),param_7,param_8,1,param_4,0);
  if (-1 < iVar3) {
    if (param_5 != 0) {
      iVar3 = FUN_180107b00(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xea8),
                            *(undefined4 *)(param_1 + 0xe68),param_4);
    }
    if (-1 < iVar3) {
      uVar12 = 0;
      if ((param_7 == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
        uVar12 = FUN_180116ea0(param_2,param_3,param_4);
        if ((ulonglong)(&DAT_18024ea80)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x4b] <
            (uVar12 & 0xffffffff)) {
          return -0x7789fe84;
        }
        uVar12 = uVar12 & 0xffffffff;
        iVar3 = extraout_w15;
      }
      goto LAB_1801d239c;
    }
  }
  uVar12 = 0;
LAB_1801d239c:
  if (-1 < iVar3) {
    uStack_5c = 1;
    iVar3 = -0x7ff8fff2;
    local_60 = param_4;
    local_58 = param_8;
    iStack_54 = param_7;
    local_50 = param_5;
    uStack_4c = param_6;
    local_48 = param_2;
    uStack_44 = param_3;
    uVar4 = FUN_180106a50(param_4);
    lVar5 = FUN_1801bb6c0(param_1,0,0,0,&local_60,0,0,uVar4,param_9,0,extraout_w9,
                          *(undefined8 *)(param_1 + 0xe98),0,0);
    if (lVar5 != 0) {
      uVar6 = FUN_180116878(lVar5,0);
      if ((uVar6 & 1) != 0) {
        iVar1 = *(int *)(param_1 + 0xefc);
        if (*(int *)(param_1 + 0xef8) == iVar1) {
          uVar9 = iVar1 << 1;
          if (iVar1 == 0) {
            uVar9 = 0x10;
          }
          lVar10 = CONCAT44(0,uVar9) << 3;
          auVar13._8_8_ = 0;
          auVar13._0_8_ = CONCAT44(0,uVar9);
          if (SUB168(auVar13 * ZEXT816(8),8) != 0) {
            lVar10 = -1;
          }
          lVar10 = FUN_180222c88(lVar10);
          if (lVar10 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180104c48(lVar10,*(undefined8 *)(param_1 + 0xef0),
                                (ulonglong)*(uint *)(param_1 + 0xefc) << 3);
          }
        }
        else {
          *(longlong *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)*(uint *)(param_1 + 0xef8) * 8)
               = lVar5;
          *(int *)(param_1 + 0xef8) = *(int *)(param_1 + 0xef8) + 1;
          iVar3 = FUN_1801dfa70(lVar5 + 0x80,&DAT_180229278,param_10);
          if (-1 < iVar3) {
            (&DAT_18024ea80)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x4b] =
                 (&DAT_18024ea80)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x4b] - uVar12;
            return iVar3;
          }
          if (*(uint *)(param_1 + 0xef8) != 0) {
            uVar12 = 0;
            do {
              if (*(longlong *)(*(longlong *)(param_1 + 0xef0) + uVar12 * 8) == lVar5) {
                if ((int)uVar12 != -1) {
                  if ((*(int *)(lVar5 + 0x54) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
                    uVar6 = FUN_180116ea0(600,*(undefined4 *)(lVar5 + 0x60),
                                          *(undefined4 *)(lVar5 + 100),*(undefined4 *)(lVar5 + 0x48)
                                         );
                    *(ulonglong *)(extraout_x15_00 + 0x220) =
                         *(longlong *)(extraout_x15_00 + 0x220) + (uVar6 & 0xffffffff);
                  }
                  uVar9 = *(uint *)(param_1 + 0xef8);
                  uVar7 = (uint)uVar12;
                  if (uVar7 < uVar9) {
                    while (uVar8 = uVar7 + 1, uVar8 < uVar9) {
                      *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar7 * 8) =
                           *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar8 * 8);
                      uVar7 = uVar8;
                      uVar9 = *(uint *)(param_1 + 0xef8);
                    }
                    *(uint *)(param_1 + 0xef8) = uVar9 - 1;
                  }
                }
                break;
              }
              uVar9 = (int)uVar12 + 1;
              uVar12 = (ulonglong)uVar9;
            } while (uVar9 < *(uint *)(param_1 + 0xef8));
          }
        }
        puVar11 = *(undefined8 **)(lVar5 + 8);
        iVar1 = *(int *)((longlong)puVar11 + 0x104) + -1;
        *(int *)((longlong)puVar11 + 0x104) = iVar1;
        puVar2 = __hybrid_os_arm64x_dispatch_icall;
        if (iVar1 == 0) {
          uVar9 = 0;
          if (*(int *)(puVar11 + 0x10) != 0) {
            do {
              (*(code *)puVar2)();
              (*extraout_x11)();
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(puVar11 + 0x10));
          }
          FUN_180222cb8(puVar11[0xf]);
          puVar11[0xf] = 0;
          puVar11[0x10] = 0;
          if ((*(uint *)(puVar11 + 9) >> 3 & 1) == 0) {
            FUN_18012fd70(puVar11,puVar11[0x1f],*(int *)(puVar11 + 3) * 0x40 + 0xfffU & 0xfffff000);
          }
          if (puVar11[0x17] != 0) {
            thunk_FUN_180224568();
            puVar11[0x17] = 0;
            puVar11[0x1c] = 0;
          }
          if (((*(int *)((longlong)puVar11 + 0x94) == 0) && (*(int *)(puVar11 + 0x13) == 0)) &&
             (puVar11[0xe] != 0)) {
            (*(code *)puVar2)(0x180225000);
            (*extraout_x11_00)();
          }
          if (puVar11[0x1f] - 1 < 0xfffffffffffffffe) {
            thunk_FUN_180223b04();
          }
          puVar11[0x1f] = 0xffffffffffffffff;
          *puVar11 = &PTR_D3DPERF_GetStatus_native_18022a8e0;
          FUN_180222cb8(puVar11[0xf]);
          FUN_180222cb8(puVar11,0x108);
        }
        *(undefined8 *)(lVar5 + 8) = 0;
        if (*(longlong *)(lVar5 + 0x40) != 0) {
          FUN_180222e08(*(undefined8 *)(*(longlong *)(lVar5 + 0x40) + -8));
        }
        *(undefined8 *)(lVar5 + 0x40) = 0;
      }
      FUN_1801df600(lVar5);
      FUN_180222cb8(lVar5,0xd8);
    }
  }
  return iVar3;
}

