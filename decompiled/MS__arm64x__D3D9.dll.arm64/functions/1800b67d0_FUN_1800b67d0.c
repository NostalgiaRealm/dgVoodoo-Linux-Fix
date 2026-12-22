/*
 * FUN_1800b67d0 at 1800b67d0
 * undefined FUN_1800b67d0(void)
 * Address ranges: 1800b67d0-1800b6c43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b67d0(longlong param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,char param_9,undefined8 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 extraout_w9;
  uint uVar8;
  longlong lVar9;
  undefined8 extraout_x11;
  longlong extraout_x13;
  longlong extraout_x14;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined1 auVar12 [16];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  int iStack_64;
  int local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return -0x7789f794;
  }
  auVar12 = FUN_180003200(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xe68));
  if (*(uint *)(auVar12._0_8_ + 0x58) < param_2) {
    return -0x7789f794;
  }
  if (*(uint *)(auVar12._0_8_ + 0x5c) < param_3) {
    return -0x7789f794;
  }
  if ((param_5 != 0) && (param_7 != 0 || param_9 != '\0')) {
    return -0x7789f794;
  }
  iVar2 = FUN_1800021e8(extraout_x11,*(undefined4 *)(param_1 + 0xea8),auVar12._8_8_ & 0xffffffff,
                        *(undefined4 *)(param_1 + 0xe88),param_7,param_8,1,param_4,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_5 != 0) {
    iVar2 = FUN_1800028b0(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xea8),
                          *(undefined4 *)(param_1 + 0xe68),param_4);
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar11 = 0;
  if ((param_7 == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
    uVar11 = func_0x000180116b40(param_2,param_3,param_4);
    uVar11 = uVar11 & 0xffffffff;
    if (*(ulonglong *)(&DAT_18024cb58 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) < uVar11) {
      return -0x7789fe84;
    }
  }
  uStack_6c = 1;
  iVar2 = -0x7ff8fff2;
  local_70 = param_4;
  local_68 = param_8;
  iStack_64 = param_7;
  local_60 = param_5;
  uStack_5c = param_6;
  local_58 = param_2;
  uStack_54 = param_3;
  uVar3 = func_0x000180103a38(param_4);
  lVar4 = FUN_1800a4ff8(param_1,0,0,0,&local_70,0,0,uVar3,param_9,0,extraout_w9,
                        *(undefined8 *)(param_1 + 0xe98),0,0);
  if (lVar4 == 0) {
    return -0x7ff8fff2;
  }
  if ((*(longlong *)(lVar4 + 8) == 0) || (uVar5 = FUN_18000d888(lVar4,0), (uVar5 & 1) == 0))
  goto LAB_1800b6c00;
  *(int *)(*(longlong *)(lVar4 + 8) + 0x104) = *(int *)(*(longlong *)(lVar4 + 8) + 0x104) + 1;
  iVar1 = *(int *)(param_1 + 0xefc);
  if (*(int *)(param_1 + 0xef8) == iVar1) {
    uVar8 = iVar1 << 1;
    if (iVar1 == 0) {
      uVar8 = 0x10;
    }
    lVar9 = CONCAT44(0,uVar8) << 3;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = CONCAT44(0,uVar8);
    if (SUB168(auVar12 * ZEXT816(8),8) != 0) {
      lVar9 = -1;
    }
    lVar9 = thunk_FUN_1800ffaf8(lVar9);
    if (lVar9 != 0) {
      thunk_FUN_1800013f0(lVar9,*(undefined8 *)(param_1 + 0xef0),
                          (ulonglong)*(uint *)(param_1 + 0xefc) << 3);
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xef0));
      *(longlong *)(param_1 + 0xef0) = lVar9;
      *(uint *)(param_1 + 0xefc) = uVar8;
      goto LAB_1800b69ec;
    }
  }
  else {
LAB_1800b69ec:
    *(longlong *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)*(uint *)(param_1 + 0xef8) * 8) =
         lVar4;
    *(int *)(param_1 + 0xef8) = *(int *)(param_1 + 0xef8) + 1;
    iVar2 = FUN_1800c0f28(lVar4 + 0x80,&DAT_1802224f8,param_10);
    if (-1 < iVar2) {
      lVar4 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
      *(ulonglong *)(&DAT_18024cb58 + lVar4) = *(longlong *)(&DAT_18024cb58 + lVar4) - uVar11;
      return iVar2;
    }
    uVar11 = 0;
    if (*(uint *)(param_1 + 0xef8) != 0) {
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 0xef0) + uVar11 * 8) == lVar4) {
          if ((int)uVar11 != -1) {
            if ((*(int *)(lVar4 + 0x54) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
              uVar5 = func_0x000180116b40(0x260,*(undefined4 *)(lVar4 + 0x60),
                                          *(undefined4 *)(lVar4 + 100),*(undefined4 *)(lVar4 + 0x48)
                                         );
              *(ulonglong *)(extraout_x13 + extraout_x14) =
                   *(longlong *)(extraout_x13 + extraout_x14) + (uVar5 & 0xffffffff);
            }
            uVar8 = *(uint *)(param_1 + 0xef8);
            uVar6 = (uint)uVar11;
            if (uVar6 < uVar8) {
              while (uVar7 = uVar6 + 1, uVar7 < uVar8) {
                *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar6 * 8) =
                     *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar7 * 8);
                uVar6 = uVar7;
                uVar8 = *(uint *)(param_1 + 0xef8);
              }
              *(uint *)(param_1 + 0xef8) = uVar8 - 1;
            }
          }
          break;
        }
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 0xef8));
    }
  }
  puVar10 = *(undefined8 **)(lVar4 + 8);
  iVar1 = *(int *)((longlong)puVar10 + 0x104) + -1;
  *(int *)((longlong)puVar10 + 0x104) = iVar1;
  if (iVar1 == 0) {
    uVar11 = 0;
    if (*(int *)(puVar10 + 0x10) != 0) {
      do {
        (**(code **)(**(longlong **)(puVar10[0xf] + uVar11 * 8) + 0x20))();
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(puVar10 + 0x10));
    }
    thunk_FUN_1800ffb38(puVar10[0xf]);
    puVar10[0xf] = 0;
    puVar10[0x10] = 0;
    if ((*(uint *)(puVar10 + 9) >> 3 & 1) == 0) {
      FUN_180027b00(puVar10,puVar10[0x1f],*(int *)(puVar10 + 3) * 0x40 + 0xfffU & 0xfffff000);
    }
    if (puVar10[0x17] != 0) {
      (*__imp_GDI32_dll_DeleteObject)();
      puVar10[0x17] = 0;
      puVar10[0x1c] = 0;
    }
    if (((*(int *)((longlong)puVar10 + 0x94) == 0) && (*(int *)(puVar10 + 0x13) == 0)) &&
       ((longlong *)puVar10[0xe] != (longlong *)0x0)) {
      (**(code **)(*(longlong *)puVar10[0xe] + 0x20))();
    }
    if (puVar10[0x1f] - 1 < 0xfffffffffffffffe) {
      (*__imp_KERNEL32_dll_CloseHandle)();
    }
    puVar10[0x1f] = 0xffffffffffffffff;
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = &PTR_D3DPERF_GetStatus_1802238f0;
      thunk_FUN_1800ffb38(puVar10[0xf]);
      FUN_1800ffb38(puVar10,0x108);
    }
  }
  *(undefined8 *)(lVar4 + 8) = 0;
  if (*(longlong *)(lVar4 + 0x40) != 0) {
    FUN_1800ffc90(*(undefined8 *)(*(longlong *)(lVar4 + 0x40) + -8));
  }
  *(undefined8 *)(lVar4 + 0x40) = 0;
LAB_1800b6c00:
  FUN_1800c0b00(lVar4);
  FUN_1800ffb38(lVar4,0xd8);
  return iVar2;
}

