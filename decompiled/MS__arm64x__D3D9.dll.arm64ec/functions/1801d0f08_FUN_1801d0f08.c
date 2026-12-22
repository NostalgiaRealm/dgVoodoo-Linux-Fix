/*
 * FUN_1801d0f08 at 1801d0f08
 * undefined FUN_1801d0f08(void)
 * Address ranges: 1801d0f08-1801d10eb;1801d1120-1801d116b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801d0f08(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong extraout_x15;
  undefined1 auVar13 [16];
  
  auVar13 = FUN_180101f10();
  auVar13._8_8_ = auVar13._8_8_;
  lVar7 = auVar13._0_8_;
  lVar12 = extraout_x15 * -0x10;
  *(longlong *)(&stack0xffffffffffffffc0 + lVar12) = param_3;
  if (auVar13._8_8_ == (uint *)0x0) {
    return 0x8876086c;
  }
  if (param_3 == 0) {
    return 0x8876086c;
  }
  if (((*(uint *)(lVar7 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar5 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar5 == 0) {
      FUN_180105a30();
    }
  }
  uVar1 = *auVar13._8_8_;
  if ((uVar1 + 0xff00 < 5) || (uVar1 == 0xffff0300 || uVar1 + 0xfe00 < 2)) {
    lVar9 = *(longlong *)(lVar7 + 0x60);
    *(undefined4 *)(&stack0xffffffffffffffb0 + lVar12) = 0;
    uVar2 = *(uint *)(lVar9 + 0xcc);
    lVar10 = 0;
    if (uVar2 < uVar1) {
      uVar8 = 0x7fffffff;
    }
    else {
      uVar8 = *(undefined4 *)(lVar9 + 300);
      lVar10 = lVar9 + 0x108;
    }
    if ((uVar1 & 0xff00) == 0x100) {
      cVar4 = FUN_18011b8c8(auVar13._8_8_,&stack0xffffffffffffffc8 + lVar12,
                            &stack0xffffffffffffffb0 + lVar12);
    }
    else if ((uVar1 & 0xff00) == 0x200) {
      cVar4 = FUN_1801df9b8(auVar13._8_8_,lVar10,&stack0xffffffffffffffc8 + lVar12,
                            &stack0xffffffffffffffb0 + lVar12);
    }
    else {
      if ((uVar1 & 0xff00) != 0x300) goto LAB_1801d1130;
      cVar4 = FUN_1801e0cc8(auVar13._8_8_,uVar8,&stack0xffffffffffffffc8 + lVar12,
                            &stack0xffffffffffffffb0 + lVar12);
    }
    if ((cVar4 != '\0' && uVar1 <= uVar2) &&
       (puVar6 = (undefined8 *)FUN_18021c090(0x38), puVar6 != (undefined8 *)0x0)) {
      *puVar6 = &PTR_FUN_180227d50;
      puVar6[1] = 0;
      puVar6[4] = 0;
      *(undefined4 *)(puVar6 + 5) = 0;
      puVar6[2] = puVar6;
      puVar6[3] = lVar7 + -0x6838;
      puVar6[6] = 0;
      lVar7 = FUN_1801d6368(lVar7 + 0xd8,puVar6,auVar13._8_8_,
                            *(undefined4 *)(&stack0xffffffffffffffb0 + lVar12),
                            &stack0xffffffffffffffc8 + lVar12);
      if (lVar7 != 0) {
        uVar11 = CONCAT44(0,*(uint *)(&stack0xffffffffffffffb0 + lVar12));
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar11;
        lVar10 = uVar11 << 2;
        *(ulonglong *)(&stack0xffffffffffffffb4 + lVar12) = uVar11;
        if (SUB168(auVar13 * ZEXT816(4),8) != 0) {
          lVar10 = -1;
        }
        lVar10 = FUN_18021c090(lVar10);
        if (lVar10 != 0) {
          lVar12 = *(longlong *)(&stack0xffffffffffffffb4 + lVar12);
          puVar6[4] = lVar7;
          puVar6[6] = lVar10;
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar10,auVar13._8_8_,lVar12 << 2);
        }
      }
      *puVar6 = &PTR_FUN_180227d50;
      FUN_18021c0c0(puVar6,0x38);
    }
  }
LAB_1801d1130:
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return 0x8876086c;
}

