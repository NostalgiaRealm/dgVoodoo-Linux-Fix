/*
 * FUN_1800fccf8 at 1800fccf8
 * undefined FUN_1800fccf8(void)
 * Address ranges: 1800fccf8-1800fd0bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fccf8(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong local_b8;
  uint local_b0;
  longlong local_a0;
  longlong lStack_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  longlong lStack_78;
  longlong lStack_70;
  longlong local_68;
  longlong local_60;
  longlong lStack_58;
  undefined8 uStack_50;
  longlong lStack_48;
  longlong local_40;
  longlong lStack_38;
  
  if (*(int *)(param_1 + 0x138) == 0) {
    lVar5 = (*__imp_USER32_dll_GetActiveWindow)();
    *(bool *)(param_1 + 0xa0c) = lVar5 != 0;
  }
  lVar5 = func_0x0001802197c0(param_1,param_2);
  if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x20) != 0)) {
    FUN_1800fcca0();
  }
  local_b0 = 0;
  lStack_88 = 0;
  lStack_78 = 0;
  local_80 = 0;
  local_68 = 0;
  lStack_70 = 0;
  local_b8 = ~*(ulonglong *)(param_1 + 0x150);
  lStack_58 = 0;
  local_60 = 0;
  lStack_48 = 0;
  uStack_50 = 0;
  uVar9 = (local_b8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_b8 & 0x5555555555555555) << 1;
  uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
  uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
  uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
  lStack_38 = 0;
  local_40 = 0;
  local_a0 = param_2;
  lStack_98 = 0;
  local_90 = param_4;
  uVar8 = (uint)uVar9;
  uVar3 = local_b0;
  while ((1 - (uVar8 >> 6) & 0xff) == 0) {
    local_b0 = uVar3 + 0x40;
    if (0x3f < local_b0) {
      uVar9 = 0xffffffff;
      goto LAB_1800fce1c;
    }
    uVar9 = 0;
    if (-uVar3 < 0x40) {
      uVar9 = 0xffffffffffffffff;
    }
    local_b8 = ~(((ulonglong *)(param_1 + 0x150))[local_b0 >> 6] | uVar9);
    uVar9 = (local_b8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_b8 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    uVar3 = local_b0;
    uVar8 = (uint)uVar9;
  }
  local_b0 = uVar3;
  *(byte *)((longlong)&local_b8 + (uVar9 >> 3)) =
       *(byte *)((longlong)&local_b8 + (uVar9 >> 3)) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
  uVar9 = (ulonglong)(local_b0 + (int)uVar9);
LAB_1800fce1c:
  local_68 = CONCAT44(local_68._4_4_,(int)uVar9);
  lVar5 = param_1 + ((uVar9 >> 6) + 0x2a) * 8;
  uVar10 = uVar9 >> 3 & 7;
  *(byte *)(lVar5 + uVar10) = *(byte *)(lVar5 + uVar10) | (byte)(1 << (uVar9 & 7));
  uVar11 = *(undefined8 *)(param_1 + 0x100);
  lVar5 = *(longlong *)(param_1 + 0x110) + (ulonglong)(uint)((int)uVar9 * 0x70);
  uVar6 = FUN_1800010b8();
  uVar6 = thunk_FUN_1800013f0(lVar5,uVar6,0x70);
  *(undefined8 *)(lVar5 + 0x60) = uVar11;
  *(code **)(lVar5 + 0x58) = FUN_1800fd3c8;
  *(undefined8 *)(lVar5 + 0x68) = 0;
  local_80 = FUN_1800fcca0(uVar6,param_2,lVar5);
  lStack_78 = lVar5;
  lVar5 = (*__imp_USER32_dll_GetActiveWindow)();
  uStack_50._0_6_ = CONCAT15(lVar5 == param_2,(undefined5)uStack_50);
  iVar2 = *(int *)(param_1 + 0x13c);
  if (*(int *)(param_1 + 0x138) == iVar2) {
    uVar3 = iVar2 << 1;
    if (iVar2 == 0) {
      uVar3 = 0x10;
    }
    lVar5 = CONCAT44(0,uVar3) * 0x70;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = CONCAT44(0,uVar3);
    if (SUB168(auVar4 * ZEXT816(0x70),8) != 0) {
      lVar5 = -1;
    }
    lVar5 = thunk_FUN_1800ffaf8(lVar5);
    if (lVar5 == 0) goto LAB_1800fcf6c;
    thunk_FUN_1800013f0(lVar5,*(undefined8 *)(param_1 + 0x130),
                        (ulonglong)*(uint *)(param_1 + 0x13c) * 0x70);
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x130));
    *(longlong *)(param_1 + 0x130) = lVar5;
    *(uint *)(param_1 + 0x13c) = uVar3;
  }
  plVar1 = (longlong *)
           (*(longlong *)(param_1 + 0x130) + (ulonglong)*(uint *)(param_1 + 0x138) * 0x70);
  plVar1[1] = lStack_98;
  *plVar1 = local_a0;
  plVar1[3] = lStack_88;
  plVar1[2] = local_90;
  plVar1[5] = lStack_78;
  plVar1[4] = local_80;
  plVar1[7] = local_68;
  plVar1[6] = lStack_70;
  plVar1[9] = lStack_58;
  plVar1[8] = local_60;
  plVar1[0xb] = lStack_48;
  plVar1[10] = uStack_50;
  plVar1[0xd] = lStack_38;
  plVar1[0xc] = local_40;
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
LAB_1800fcf6c:
  uVar9 = 0;
  if (*(uint *)(param_1 + 0x148) != 0) {
    do {
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x140) + uVar9 * 0x18);
      if (*plVar1 == param_2) {
        uVar3 = *(uint *)(plVar1 + 2);
        if (uVar3 != 0xffffffff) {
          if (*(char *)(*(longlong *)(param_1 + 0x140) + (ulonglong)uVar3 * 0x18 + 0x14) == '\0') {
            uVar6 = (*__imp_USER32_dll_GetWindowLongPtrA)(param_2,0xfffffffc);
            uVar7 = *(undefined8 *)(param_1 + 0xf8);
            lVar5 = *(longlong *)(param_1 + 0x108) + (ulonglong)(uVar3 * 0x2c);
            uVar11 = FUN_18000102c();
            uVar11 = thunk_FUN_1800013f0(lVar5,uVar11,0x2c);
            *(undefined8 *)(lVar5 + 0x1c) = uVar6;
            *(undefined8 *)(lVar5 + 0x24) = uVar7;
          }
          else {
            uVar7 = (*__imp_USER32_dll_GetWindowLongPtrW)();
            uVar6 = *(undefined8 *)(param_1 + 0x100);
            lVar5 = *(longlong *)(param_1 + 0x108) + (ulonglong)(uVar3 * 0x2c);
            uVar11 = FUN_18000102c();
            uVar11 = thunk_FUN_1800013f0(lVar5,uVar11,0x2c);
            *(undefined8 *)(lVar5 + 0x1c) = uVar7;
            *(undefined8 *)(lVar5 + 0x24) = uVar6;
          }
          FUN_1800fcca0(uVar11,param_2,lVar5);
        }
        break;
      }
      uVar3 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_1 + 0x148));
  }
  (*__imp_USER32_dll_SetTimer)(param_2,0xaaaa,2000,0);
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  return;
}

