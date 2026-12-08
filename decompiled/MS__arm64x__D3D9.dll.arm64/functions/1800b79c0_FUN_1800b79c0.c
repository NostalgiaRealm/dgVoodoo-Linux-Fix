/*
 * FUN_1800b79c0 at 1800b79c0
 * undefined FUN_1800b79c0(void)
 * Address ranges: 1800b79c0-1800b7e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800b79c0(longlong param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,
                       undefined4 param_6,int param_7,undefined4 param_8,char param_9,
                       undefined8 param_10)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 extraout_w9;
  longlong lVar9;
  undefined8 extraout_x11;
  ulonglong uVar10;
  ulonglong extraout_x13;
  ulonglong extraout_x13_00;
  longlong extraout_x13_01;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  int iStack_64;
  int local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  
  uVar10 = 0x8876086c;
  if ((param_2 == 0) || (param_3 == 0)) goto LAB_1800b7aec;
  auVar12 = FUN_180003238(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xe68));
  uVar10 = extraout_x13;
  if (((*(uint *)(auVar12._0_8_ + 0x58) < param_2) || (*(uint *)(auVar12._0_8_ + 0x5c) < param_3))
     || ((param_5 != 0 && (param_7 != 0 || param_9 != '\0')))) goto LAB_1800b7aec;
  uVar4 = FUN_180002210(extraout_x11,*(undefined4 *)(param_1 + 0xea8),auVar12._8_8_ & 0xffffffff,
                        *(undefined4 *)(param_1 + 0xe88),param_7,param_8,1,param_4,0);
  uVar10 = uVar4 & 0xffffffff;
  if ((int)uVar4 < 0) {
LAB_1800b7b1c:
    uVar4 = 0;
  }
  else {
    if (param_5 != 0) {
      uVar10 = FUN_1800028c8(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xea8),
                             *(undefined4 *)(param_1 + 0xe68),param_4);
      uVar10 = uVar10 & 0xffffffff;
    }
    if ((int)uVar10 < 0) goto LAB_1800b7b1c;
    uVar4 = 0;
    if ((param_7 == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
      uVar4 = func_0x000180116ea0(param_2,param_3,param_4);
      if ((ulonglong)(&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x4b] <
          (uVar4 & 0xffffffff)) {
        uVar10 = 0x8876017c;
        goto LAB_1800b7aec;
      }
      uVar4 = uVar4 & 0xffffffff;
      uVar10 = extraout_x13_00;
    }
  }
  if ((int)uVar10 < 0) {
LAB_1800b7aec:
    return uVar10 & 0xffffffff;
  }
  uStack_6c = 1;
  uVar10 = 0x8007000e;
  local_70 = param_4;
  local_68 = param_8;
  iStack_64 = param_7;
  local_60 = param_5;
  uStack_5c = param_6;
  local_58 = param_2;
  uStack_54 = param_3;
  uVar2 = func_0x000180106a50(param_4);
  lVar5 = FUN_1800a32f8(param_1,0,0,0,&local_70,0,0,uVar2,param_9,0,extraout_w9,
                        *(undefined8 *)(param_1 + 0xe98),0,0);
  if (lVar5 == 0) {
    return 0x8007000e;
  }
  uVar6 = FUN_18000b6e0(lVar5,0);
  if ((uVar6 & 1) == 0) goto LAB_1800b7e10;
  iVar1 = *(int *)(param_1 + 0xefc);
  if (*(int *)(param_1 + 0xef8) == iVar1) {
    uVar3 = iVar1 << 1;
    if (iVar1 == 0) {
      uVar3 = 0x10;
    }
    lVar9 = CONCAT44(0,uVar3) << 3;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = CONCAT44(0,uVar3);
    if (SUB168(auVar12 * ZEXT816(8),8) != 0) {
      lVar9 = -1;
    }
    lVar9 = thunk_FUN_180103390(lVar9);
    if (lVar9 != 0) {
      thunk_FUN_180001218(lVar9,*(undefined8 *)(param_1 + 0xef0),
                          (ulonglong)*(uint *)(param_1 + 0xefc) << 3);
      thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0xef0));
      *(longlong *)(param_1 + 0xef0) = lVar9;
      *(uint *)(param_1 + 0xefc) = uVar3;
      goto LAB_1800b7c08;
    }
  }
  else {
LAB_1800b7c08:
    *(longlong *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)*(uint *)(param_1 + 0xef8) * 8) =
         lVar5;
    *(int *)(param_1 + 0xef8) = *(int *)(param_1 + 0xef8) + 1;
    uVar3 = FUN_1800c47c0(lVar5 + 0x80,&DAT_1802294f8,param_10);
    uVar10 = (ulonglong)uVar3;
    if (-1 < (int)uVar3) {
      (&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x4b] =
           (&DAT_180253a90)[(ulonglong)*(uint *)(param_1 + 0xea8) * 0x4b] - uVar4;
      return uVar10;
    }
    if (*(uint *)(param_1 + 0xef8) != 0) {
      uVar4 = 0;
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 0xef0) + uVar4 * 8) == lVar5) {
          if ((int)uVar4 != -1) {
            if ((*(int *)(lVar5 + 0x54) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
              uVar6 = func_0x000180116ea0(600,*(undefined4 *)(lVar5 + 0x60),
                                          *(undefined4 *)(lVar5 + 100),*(undefined4 *)(lVar5 + 0x48)
                                         );
              *(ulonglong *)(extraout_x13_01 + 0x220) =
                   *(longlong *)(extraout_x13_01 + 0x220) + (uVar6 & 0xffffffff);
            }
            uVar3 = *(uint *)(param_1 + 0xef8);
            uVar7 = (uint)uVar4;
            if (uVar7 < uVar3) {
              while (uVar8 = uVar7 + 1, uVar8 < uVar3) {
                *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar7 * 8) =
                     *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar8 * 8);
                uVar7 = uVar8;
                uVar3 = *(uint *)(param_1 + 0xef8);
              }
              *(uint *)(param_1 + 0xef8) = uVar3 - 1;
            }
          }
          break;
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)(param_1 + 0xef8));
    }
  }
  puVar11 = *(undefined8 **)(lVar5 + 8);
  iVar1 = *(int *)((longlong)puVar11 + 0x104) + -1;
  *(int *)((longlong)puVar11 + 0x104) = iVar1;
  if (iVar1 == 0) {
    uVar4 = 0;
    if (*(int *)(puVar11 + 0x10) != 0) {
      do {
        (**(code **)(**(longlong **)(puVar11[0xf] + uVar4 * 8) + 0x20))();
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)(puVar11 + 0x10));
    }
    thunk_FUN_1801033d0(puVar11[0xf]);
    puVar11[0xf] = 0;
    puVar11[0x10] = 0;
    if ((*(uint *)(puVar11 + 9) >> 3 & 1) == 0) {
      FUN_1800235d0(puVar11,puVar11[0x1f],*(int *)(puVar11 + 3) * 0x40 + 0xfffU & 0xfffff000);
    }
    if (puVar11[0x17] != 0) {
      (*__imp_GDI32_dll_DeleteObject)();
      puVar11[0x17] = 0;
      puVar11[0x1c] = 0;
    }
    if (((*(int *)((longlong)puVar11 + 0x94) == 0) && (*(int *)(puVar11 + 0x13) == 0)) &&
       ((longlong *)puVar11[0xe] != (longlong *)0x0)) {
      (**(code **)(*(longlong *)puVar11[0xe] + 0x20))();
    }
    if (puVar11[0x1f] - 1 < 0xfffffffffffffffe) {
      (*__imp_KERNEL32_dll_CloseHandle)();
    }
    puVar11[0x1f] = 0xffffffffffffffff;
    *puVar11 = &PTR_D3DPERF_GetStatus_18022a8e0;
    thunk_FUN_1801033d0(puVar11[0xf]);
    FUN_1801033d0(puVar11,0x108);
  }
  *(undefined8 *)(lVar5 + 8) = 0;
  if (*(longlong *)(lVar5 + 0x40) != 0) {
    FUN_180103528(*(undefined8 *)(*(longlong *)(lVar5 + 0x40) + -8));
  }
  *(undefined8 *)(lVar5 + 0x40) = 0;
LAB_1800b7e10:
  FUN_1800c43a0(lVar5);
  FUN_1801033d0(lVar5,0xd8);
  return uVar10;
}

