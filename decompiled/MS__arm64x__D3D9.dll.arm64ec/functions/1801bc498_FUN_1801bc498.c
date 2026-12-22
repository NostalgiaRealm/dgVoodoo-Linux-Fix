/*
 * FUN_1801bc498 at 1801bc498
 * undefined FUN_1801bc498(void)
 * Address ranges: 1801bc498-1801bc5fb;1801bc608-1801bc767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801bc498(longlong param_1,uint param_2,ulonglong param_3,uint param_4,undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong extraout_x9;
  char *pcVar10;
  undefined4 uVar11;
  longlong extraout_x11;
  longlong lVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  
  uVar6 = 0x8876086c;
  if (param_5 != (undefined8 *)0x0) {
    param_5[1] = 0;
    *param_5 = 0;
    if (param_2 < *(uint *)(param_1 + -0x30)) {
      puVar14 = (undefined1 *)0x0;
      uVar15 = 0;
      uVar13 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_1 + -0x38) + (ulonglong)param_2 * 4);
      if (((*(uint *)(DAT_180246920 + 0x9e3) >> 2 & 1) != 0) &&
         (uVar7 = param_3, iVar5 = FUN_180103d68(param_3 & 0xffffffff), iVar5 == 0x20)) {
        uVar6 = FUN_180103a38(uVar7 & 0xffffffff);
        uVar7 = FUN_180104398(*(undefined8 *)
                               (extraout_x11 + 0x158 +
                               (ulonglong)*(uint *)(extraout_x9 + -0x90) * 0x1b0),uVar6);
        if (((uVar7 & 1) != 0) &&
           (puVar8 = (undefined1 *)FUN_18021c090(0x10), puVar8 != (undefined1 *)0x0)) {
          FUN_18021c0c0(0);
          *puVar8 = 0x20;
          uVar13 = 0x10;
          uVar15 = 1;
          puVar14 = puVar8;
        }
      }
      if ((*(uint *)(DAT_180246920 + 0x9e3) >> 1 & 1) != 0) {
        uVar7 = param_3 & 0xffffffff;
        iVar5 = FUN_180103d68(uVar7);
        if (iVar5 == 0x10) {
          uVar6 = FUN_180103a38(uVar7 & 0xffffffff);
          uVar7 = FUN_180104398((&DAT_18023f578)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36],uVar6
                               );
          if ((uVar7 & 1) != 0) {
            if (uVar15 == uVar13) {
              iVar5 = uVar13 << 1;
              if (uVar13 == 0) {
                iVar5 = 0x10;
              }
              lVar9 = FUN_18021c090(iVar5);
              if (lVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                thunk_FUN_180101c48(lVar9,puVar14,uVar13);
              }
            }
            else {
              puVar14[uVar15] = 0x10;
              uVar15 = uVar15 + 1;
            }
          }
        }
      }
      bVar4 = FUN_18012dc18();
      lVar9 = (ulonglong)bVar4 + 0x23;
      uVar6 = 0x8876086c;
      if ((uVar15 == 0) && (param_4 < (uint)(&DAT_180247828)[(ulonglong)uVar1 * 0x98 + lVar9 * 4]))
      {
        uVar6 = 0x8876086a;
      }
      uVar13 = (&DAT_180247828)[(ulonglong)uVar1 * 0x98 + lVar9 * 4];
      if (uVar13 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801bc668);
        (*pcVar3)();
      }
      uVar2 = 0;
      if (uVar13 != 0) {
        uVar2 = param_4 / uVar13;
      }
      if (uVar2 < uVar15) {
        uVar6 = 0;
        lVar12 = (ulonglong)(param_4 - uVar2 * uVar13) * 0x18;
        *(undefined4 *)param_5 =
             *(undefined4 *)((&DAT_180247820)[(ulonglong)uVar1 * 0x4c + lVar9 * 2] + lVar12);
        *(undefined4 *)((longlong)param_5 + 4) =
             *(undefined4 *)(lVar12 + (&DAT_180247820)[(ulonglong)uVar1 * 0x4c + lVar9 * 2] + 4);
        *(undefined4 *)(param_5 + 1) =
             *(undefined4 *)(lVar12 + (&DAT_180247820)[(ulonglong)uVar1 * 0x4c + lVar9 * 2] + 0x10);
        if ((int)param_3 == 0x23) {
          uVar11 = 0x23;
        }
        else if (puVar14[uVar2] == '\b') {
          uVar11 = 0x29;
        }
        else {
          uVar11 = 0;
          pcVar10 = (char *)(&DAT_18023f578)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36];
          if (*pcVar10 != -1) {
            uVar7 = 0;
            do {
              if ((&DAT_180222a68)[(byte)pcVar10[uVar7]] == puVar14[uVar2]) {
                uVar11 = *(undefined4 *)(&DAT_180222aa0 + (ulonglong)(byte)pcVar10[uVar7] * 4);
                break;
              }
              uVar7 = (ulonglong)((int)uVar7 + 1);
            } while (pcVar10[uVar7] != -1);
          }
        }
        *(undefined4 *)((longlong)param_5 + 0xc) = uVar11;
      }
      FUN_18021c0c0(puVar14);
    }
  }
  return uVar6;
}

