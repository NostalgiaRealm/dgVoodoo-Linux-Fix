/*
 * FUN_1801df218 at 1801df218
 * undefined FUN_1801df218(void)
 * Address ranges: 1801df218-1801df4f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801df218(longlong param_1,uint param_2)

{
  uint *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar9;
  undefined4 uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  uint local_60;
  int local_5c;
  uint uStack_58;
  uint local_54;
  longlong local_50;
  
  uVar10 = 0x8876086c;
  if (param_2 < *(ushort *)(param_1 + -0xdc)) {
    puVar1 = (uint *)&DAT_00000e78;
    if (*(longlong *)(param_1 + -0x100) != 0) {
      puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
    }
    if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      iVar12 = 0;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      iVar12 = 1;
      iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar3 == 0) {
        FUN_180105a30();
      }
    }
    lVar9 = *(longlong *)(param_1 + (ulonglong)param_2 * 8 + -0xd8);
    if (*(int *)(lVar9 + 0xa4) != 3) {
      lVar11 = *(longlong *)(lVar9 + 0x80);
      lVar8 = lVar11 + 0x4000;
      if ((*(char *)(lVar11 + 0x6819) == '\0') || (*(int *)(lVar9 + 0xa4) != 0)) {
        if (*(longlong *)(lVar9 + 0x28) != 0) {
          *(uint *)(lVar9 + 0x48) = *(uint *)(lVar9 + 0x48) | 1;
        }
        puVar2 = __hybrid_os_arm64x_dispatch_icall;
        lVar13 = *(longlong *)(lVar9 + 0x88);
        uVar6 = *(uint *)(lVar13 + 0x38);
        uVar7 = (ulonglong)uVar6;
        *(undefined1 *)(lVar13 + 0x3e) = 1;
        uVar5 = uVar6 & 0xffff;
        if ((uVar6 & 0xffff) != 0) {
          uVar4 = (uVar6 & 0xaaaa) >> 1 | (uVar6 & 0x5555) << 1;
          uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
          uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
          local_60 = uVar5;
          uVar4 = (uint)LZCOUNT((uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10);
          if ((1 - (uVar4 >> 5) & 0xff) != 0) {
            local_54 = uVar5;
            local_5c = iVar12;
            uStack_58 = uVar6;
            local_50 = lVar8;
            *(byte *)((longlong)&local_60 + (longlong)((int)uVar4 >> 3)) =
                 *(byte *)((longlong)&local_60 + (longlong)((int)uVar4 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
            while( true ) {
              auVar14 = (*(code *)puVar2)();
              (*extraout_x11)(auVar14._0_8_,auVar14._8_8_,0,*(undefined8 *)(lVar13 + 0xe0),0,0,0,0);
              uVar5 = (local_60 & 0xaaaaaaaa) >> 1 | (local_60 & 0x55555555) << 1;
              uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
              uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
              uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
              uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
              if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
              *(byte *)((longlong)&local_60 + (longlong)((int)uVar5 >> 3)) =
                   *(byte *)((longlong)&local_60 + (longlong)((int)uVar5 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
            }
            uVar7 = (ulonglong)uStack_58;
            lVar8 = local_50;
            uVar5 = local_54;
            iVar12 = local_5c;
          }
          *(uint *)(lVar11 + 0xd18) = *(uint *)(lVar11 + 0xd18) | uVar5;
        }
        uVar5 = (uint)(uVar7 >> 0x10);
        if ((uVar7 & 0xffff0000) != 0) {
          uVar6 = (uVar5 & 0xaaaa) >> 1 | (uVar5 & 0x5555) << 1;
          uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
          uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
          local_60 = uVar5;
          uVar6 = (uint)LZCOUNT((uVar6 >> 8 | (uVar6 & 0xff00ff) << 8) << 0x10);
          if ((1 - (uVar6 >> 5) & 0xff) != 0) {
            local_54 = uVar5;
            local_5c = iVar12;
            local_50 = lVar8;
            *(byte *)((longlong)&local_60 + (longlong)((int)uVar6 >> 3)) =
                 *(byte *)((longlong)&local_60 + (longlong)((int)uVar6 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
            while( true ) {
              auVar14 = (*(code *)puVar2)();
              (*extraout_x11_00)(auVar14._0_8_,auVar14._8_8_,0,*(undefined8 *)(lVar13 + 0xe0),0);
              uVar5 = (local_60 & 0xaaaaaaaa) >> 1 | (local_60 & 0x55555555) << 1;
              uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
              uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
              uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
              uVar6 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
              lVar8 = local_50;
              iVar12 = local_5c;
              uVar5 = local_54;
              if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
              *(byte *)((longlong)&local_60 + (longlong)((int)uVar6 >> 3)) =
                   *(byte *)((longlong)&local_60 + (longlong)((int)uVar6 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
            }
          }
          *(uint *)(lVar8 + 0x27fc) = *(uint *)(lVar8 + 0x27fc) | uVar5;
        }
      }
    }
    *(undefined1 *)(lVar9 + 0xbe) = 0;
    uVar10 = 0;
    if (iVar12 == 0) {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
    else {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
  }
  return uVar10;
}

