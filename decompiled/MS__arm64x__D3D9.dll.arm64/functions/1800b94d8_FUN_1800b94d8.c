/*
 * FUN_1800b94d8 at 1800b94d8
 * undefined FUN_1800b94d8(void)
 * Address ranges: 1800b94d8-1800b973b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b94d8(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong extraout_x15;
  ulonglong uVar13;
  undefined1 auVar14 [16];
  
  auVar14 = FUN_1800013c0();
  auVar14._8_8_ = auVar14._8_8_;
  lVar9 = auVar14._0_8_;
  lVar12 = extraout_x15 * -0x10;
  iVar7 = -0x7789f794;
  if (auVar14._8_8_ == (uint *)0x0) {
    return -0x7789f794;
  }
  if (param_3 == 0) {
    return -0x7789f794;
  }
  if (((*(uint *)(lVar9 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar6 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar6 == 0) {
      FUN_180003740();
    }
  }
  uVar2 = *auVar14._8_8_;
  if ((uVar2 + 0xff00 < 5) || (uVar2 == 0xffff0300 || uVar2 + 0xfe00 < 2)) {
    lVar11 = *(longlong *)(lVar9 + 0x60);
    *(undefined4 *)(&stack0xffffffffffffffa0 + lVar12) = 0;
    uVar3 = *(uint *)(lVar11 + 0xcc);
    lVar1 = 0;
    if (uVar3 < uVar2) {
      uVar10 = 0x7fffffff;
    }
    else {
      uVar10 = *(undefined4 *)(lVar11 + 300);
      lVar1 = lVar11 + 0x108;
    }
    if ((uVar2 & 0xff00) == 0x100) {
      cVar5 = FUN_1800129e0(auVar14._8_8_,&stack0xffffffffffffffa8 + lVar12,
                            &stack0xffffffffffffffa0 + lVar12);
    }
    else if ((uVar2 & 0xff00) == 0x200) {
      cVar5 = FUN_1800c74a8(auVar14._8_8_,lVar1,&stack0xffffffffffffffa8 + lVar12,
                            &stack0xffffffffffffffa0 + lVar12);
    }
    else {
      if ((uVar2 & 0xff00) != 0x300) goto LAB_1800b96f8;
      cVar5 = FUN_1800c8748(auVar14._8_8_,uVar10,&stack0xffffffffffffffa8 + lVar12,
                            &stack0xffffffffffffffa0 + lVar12);
    }
    if ((cVar5 != '\0' && uVar2 <= uVar3) &&
       (puVar8 = (undefined8 *)FUN_1800ffaf8(0x38), puVar8 != (undefined8 *)0x0)) {
      *puVar8 = &PTR_FUN_18022ff18;
      puVar8[1] = 0;
      puVar8[4] = 0;
      *(undefined4 *)(puVar8 + 5) = 0;
      puVar8[2] = puVar8;
      puVar8[3] = lVar9 + -0x6838;
      puVar8[6] = 0;
      lVar9 = FUN_1800be550(lVar9 + 0xd8,puVar8,auVar14._8_8_,
                            *(undefined4 *)(&stack0xffffffffffffffa0 + lVar12),
                            &stack0xffffffffffffffa8 + lVar12);
      if (lVar9 != 0) {
        uVar2 = *(uint *)(&stack0xffffffffffffffa0 + lVar12);
        uVar13 = CONCAT44(0,uVar2);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar13;
        lVar12 = uVar13 << 2;
        if (SUB168(auVar14 * ZEXT816(4),8) != 0) {
          lVar12 = -1;
        }
        lVar12 = thunk_FUN_1800ffaf8(lVar12);
        if (lVar12 != 0) {
          puVar8[4] = lVar9;
          puVar8[6] = lVar12;
          thunk_FUN_1800013f0(lVar12,auVar14._8_8_,uVar13 << 2);
          *(uint *)(puVar8 + 5) = uVar2;
          iVar7 = FUN_1800bfef8(puVar8,&DAT_180222548,param_3);
          if (-1 < iVar7) goto LAB_1800b96f8;
          thunk_FUN_1800ffb38(puVar8[6]);
          puVar8[6] = 0;
          *(undefined4 *)(puVar8 + 5) = 0;
        }
      }
      *puVar8 = &PTR_FUN_18022ff18;
      FUN_1800ffb38(puVar8,0x38);
    }
  }
LAB_1800b96f8:
  if (bVar4) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar7;
}

