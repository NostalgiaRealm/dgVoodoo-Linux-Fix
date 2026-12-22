/*
 * FUN_1801dd9a0 at 1801dd9a0
 * undefined FUN_1801dd9a0(void)
 * Address ranges: 1801dd9a0-1801ddc57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801dd9a0(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auVar11 [16];
  uint local_60;
  int local_5c;
  uint uStack_58;
  uint local_54;
  longlong local_50;
  
  uVar8 = 0x8876086c;
  if (*(char *)(param_1 + -2) != '\0') {
    if (((*(uint *)(*(longlong *)(param_1 + -0x40) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      iVar5 = 0;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      iVar5 = 1;
      iVar2 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar2 == 0) {
        FUN_180105a30();
        iVar5 = 1;
      }
    }
    if (*(int *)(param_1 + -0x1c) != 3) {
      lVar9 = *(longlong *)(param_1 + -0x40);
      lVar7 = lVar9 + 0x4000;
      if ((*(char *)(lVar9 + 0x6819) == '\0') || (*(int *)(param_1 + -0x1c) != 0)) {
        if (*(longlong *)(param_1 + -0x98) != 0) {
          *(uint *)(param_1 + -0x78) = *(uint *)(param_1 + -0x78) | 1;
        }
        puVar1 = __hybrid_os_arm64x_dispatch_icall;
        lVar10 = *(longlong *)(param_1 + -0x38);
        uVar6 = *(uint *)(lVar10 + 0x38);
        *(undefined1 *)(lVar10 + 0x3e) = 1;
        uVar4 = uVar6 & 0xffff;
        if (uVar4 != 0) {
          uVar3 = (uVar6 & 0xaaaa) >> 1 | (uVar6 & 0x5555) << 1;
          uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
          uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
          local_60 = uVar4;
          uVar3 = (uint)LZCOUNT((uVar3 >> 8 | (uVar3 & 0xff00ff) << 8) << 0x10);
          if ((1 - (uVar3 >> 5) & 0xff) != 0) {
            local_54 = uVar4;
            local_50 = lVar7;
            local_5c = iVar5;
            uStack_58 = uVar6;
            *(byte *)((longlong)&local_60 + (longlong)((int)uVar3 >> 3)) =
                 *(byte *)((longlong)&local_60 + (longlong)((int)uVar3 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
            while( true ) {
              auVar11 = (*(code *)puVar1)();
              (*extraout_x11)(auVar11._0_8_,auVar11._8_8_,0,*(undefined8 *)(lVar10 + 0xe0),0,0,0,0);
              uVar4 = (local_60 & 0xaaaaaaaa) >> 1 | (local_60 & 0x55555555) << 1;
              uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
              uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
              uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
              uVar3 = (uint)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
              lVar7 = local_50;
              uVar6 = uStack_58;
              uVar4 = local_54;
              iVar5 = local_5c;
              if ((1 - (uVar3 >> 5) & 0xff) == 0) break;
              *(byte *)((longlong)&local_60 + (longlong)((int)uVar3 >> 3)) =
                   *(byte *)((longlong)&local_60 + (longlong)((int)uVar3 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
            }
          }
          *(uint *)(lVar9 + 0xd18) = *(uint *)(lVar9 + 0xd18) | uVar4;
        }
        uVar6 = uVar6 >> 0x10;
        if (uVar6 != 0) {
          uVar4 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
          uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
          uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
          local_60 = uVar6;
          uVar4 = (uint)LZCOUNT((uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10);
          if ((1 - (uVar4 >> 5) & 0xff) != 0) {
            local_54 = uVar6;
            local_50 = lVar7;
            local_5c = iVar5;
            *(byte *)((longlong)&local_60 + (longlong)((int)uVar4 >> 3)) =
                 *(byte *)((longlong)&local_60 + (longlong)((int)uVar4 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
            while( true ) {
              auVar11 = (*(code *)puVar1)();
              (*extraout_x11_00)(auVar11._0_8_,auVar11._8_8_,0,*(undefined8 *)(lVar10 + 0xe0),0);
              uVar4 = (local_60 & 0xaaaaaaaa) >> 1 | (local_60 & 0x55555555) << 1;
              uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
              uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
              uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
              uVar4 = (uint)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
              lVar7 = local_50;
              uVar6 = local_54;
              iVar5 = local_5c;
              if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
              *(byte *)((longlong)&local_60 + (longlong)((int)uVar4 >> 3)) =
                   *(byte *)((longlong)&local_60 + (longlong)((int)uVar4 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
            }
          }
          *(uint *)(lVar7 + 0x27fc) = *(uint *)(lVar7 + 0x27fc) | uVar6;
        }
      }
    }
    *(undefined1 *)(param_1 + -2) = 0;
    uVar8 = 0;
    if (iVar5 == 0) {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
    else {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
  }
  return uVar8;
}

