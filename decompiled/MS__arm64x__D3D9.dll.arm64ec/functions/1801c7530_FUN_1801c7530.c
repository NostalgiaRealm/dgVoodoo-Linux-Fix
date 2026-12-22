/*
 * FUN_1801c7530 at 1801c7530
 * undefined FUN_1801c7530(void)
 * Address ranges: 1801c7530-1801c773b;1801c7754-1801c778f;1801c7794-1801c77e3;1801c77f4-1801c787f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801c7530(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             longlong param_5,longlong param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  undefined4 local_2d8;
  undefined1 auStack_298 [600];
  
  local_2d8 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar5 = true;
    iVar7 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar7 == 0) {
      FUN_180105a30();
      bVar5 = true;
    }
  }
  if (param_5 != 0 && param_7 < 2) {
    uVar8 = FUN_1801caa50();
    if ((uVar8 & 1) != 0) {
      lVar16 = 0;
      if (*(longlong *)(param_1 + 0x5c58) != 0) {
        lVar16 = FUN_1801d5fd0(param_1 + 0x80);
      }
      if (param_6 == 0) {
        uVar2 = *(uint *)(param_5 + -0x3c);
        uVar8 = (ulonglong)uVar2;
        if (uVar2 == 0) goto LAB_1801c7838;
        uVar1 = *(uint *)(param_1 + -0x5ae4);
        plVar14 = (longlong *)(param_1 + -0x5af0);
        uVar9 = 0;
        if (uVar1 == 0) {
          uVar13 = 0;
LAB_1801c76cc:
          puVar10 = (uint *)(param_1 + -0x5ae8);
          if (uVar1 == *puVar10) {
            uVar12 = CONCAT44(0,*puVar10 << 1);
            lVar16 = uVar12 * 0x260;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar12;
            if (SUB168(auVar4 * ZEXT816(0x260),8) != 0) {
              lVar16 = -1;
            }
            lVar16 = FUN_18021c090(lVar16);
            if (lVar16 != 0) {
              if (*(int *)(param_1 + -0x5ae8) != 0) {
                    /* WARNING: Subroutine does not return */
                thunk_FUN_180101c48(lVar16,*plVar14,0x260);
              }
              FUN_18021c0c0(*plVar14);
              *plVar14 = lVar16;
              *puVar10 = *puVar10 << 1;
            }
          }
          uVar9 = *(uint *)(param_1 + -0x5ae4);
          lVar16 = *plVar14;
          if (uVar13 < uVar9) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar16 + (ulonglong)uVar9 * 0x260,
                                lVar16 + (ulonglong)(uVar9 - 1) * 0x260,0x260);
          }
          lVar15 = (ulonglong)uVar13 * 0x260;
          *(ulonglong *)(lVar16 + lVar15) = uVar8;
          *(uint *)(lVar15 + *plVar14 + 8) = uVar2;
          FUN_18018f8f8(uVar2,*(undefined1 *)(param_1 + -0x5ae0),auStack_298);
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar15 + *plVar14 + 0xc,auStack_298,0x254);
        }
        uVar11 = uVar1;
        do {
          uVar13 = uVar11 + uVar9 >> 1;
          uVar12 = *(ulonglong *)(*plVar14 + (ulonglong)uVar13 * 0x260);
          uVar6 = uVar13;
          if (uVar12 <= uVar8) {
            if (uVar8 <= uVar12) break;
            uVar9 = uVar13 + 1;
            uVar13 = uVar9;
            uVar6 = uVar11;
          }
          uVar11 = uVar6;
        } while (uVar11 != uVar9);
        if ((uVar13 == uVar1) || (*(ulonglong *)(*plVar14 + (ulonglong)uVar13 * 0x260) != uVar8))
        goto LAB_1801c76cc;
        lVar15 = ((ulonglong)uVar13 * 0x260 | 0xc) + *plVar14;
      }
      else {
        if ((lVar16 == 0) || (*(char *)(*(longlong *)(lVar16 + 0x868) + 1) != '\x03')) {
          cVar3 = *(char *)(param_6 + 0x290);
        }
        else {
          cVar3 = *(char *)(param_6 + 0x291);
        }
        lVar15 = 0;
        if (cVar3 != '\0') {
          lVar15 = param_6 + 0x20;
        }
      }
      if (lVar15 != 0) {
        local_2d8 = FUN_1801075e0(param_1 + -0x6838,param_2,param_3,param_4,param_5 + -0x90,
                                  param_1 + 0x748,*(undefined8 *)(param_1 + 0x5cb0),lVar15,param_7,
                                  lVar16);
      }
    }
  }
LAB_1801c7838:
  if (bVar5) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return local_2d8;
}

