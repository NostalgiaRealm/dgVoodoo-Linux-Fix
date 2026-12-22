/*
 * FUN_1800b429c at 1800b429c
 * ulonglong __fastcall FUN_1800b429c(longlong param_1, int param_2, uint param_3, uint param_4, undefined8 param_5, longlong param_6, uint param_7)
 * Address ranges: 1800b429c-1800b44d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800b429c(longlong param_1,int param_2,uint param_3,uint param_4,longlong param_5,
                       longlong param_6,uint param_7)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  BOOL BVar10;
  undefined8 *puVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong in_stack_ffffffffffffffb8;
  undefined4 in_stack_ffffffffffffffc0;
  
  uVar17 = 0x8876086c;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar6 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
    lVar5 = param_5;
  }
  else {
    bVar6 = true;
    BVar10 = TryEnterCriticalSection(DAT_1801101a8);
    lVar5 = param_5;
    if (BVar10 == 0) {
      FUN_1800045fc(0);
      lVar5 = param_5;
    }
  }
  uVar7 = param_7;
  param_5 = lVar5;
  if ((lVar5 == 0) || (1 < param_7)) goto LAB_1800b449a;
  bVar9 = FUN_1800b6578(param_1 + -0x6838);
  if (bVar9 == 0) goto LAB_1800b449a;
  puVar11 = (undefined8 *)0x0;
  lVar12 = param_5;
  if (*(ulonglong *)(param_1 + 0x5c58) != 0) {
    puVar11 = (undefined8 *)FUN_1800bdb90(param_1 + 0x80,*(ulonglong *)(param_1 + 0x5c58));
    lVar12 = param_5;
  }
  param_5._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
  if (param_6 == 0) {
    param_5._0_4_ = *(uint *)(lVar5 + -0x3c);
    if ((uint)param_5 == 0) goto LAB_1800b449a;
    uVar3 = *(uint *)(param_1 + -0x5ae4);
    plVar1 = (longlong *)(param_1 + -0x5af0);
    uVar13 = 0;
    uVar14 = 0;
    uVar16 = (ulonglong)(uint)param_5;
    if (uVar3 == 0) {
LAB_1800b4412:
      FUN_1800b50e0(plVar1,uVar14,uVar16,(uint *)&param_5);
    }
    else {
      uVar15 = uVar3;
      do {
        uVar14 = uVar15 + uVar13 >> 1;
        uVar4 = *(ulonglong *)(*plVar1 + (ulonglong)uVar14 * 0x260);
        uVar8 = uVar14;
        if (uVar4 <= uVar16) {
          if (uVar16 <= uVar4) break;
          uVar13 = uVar14 + 1;
          uVar8 = uVar15;
          uVar14 = uVar13;
        }
        uVar15 = uVar8;
      } while (uVar15 != uVar13);
      if ((uVar14 == uVar3) || (*(ulonglong *)((ulonglong)uVar14 * 0x260 + *plVar1) != uVar16))
      goto LAB_1800b4412;
    }
    lVar12 = ((ulonglong)uVar14 * 0x260 | 0xc) + *plVar1;
  }
  else {
    if ((puVar11 == (undefined8 *)0x0) || (*(char *)(puVar11[0x10d] + 1) != '\x03')) {
      cVar2 = *(char *)(param_6 + 0x290);
    }
    else {
      cVar2 = *(char *)(param_6 + 0x291);
    }
    param_5 = lVar12;
    if (cVar2 == '\0') goto LAB_1800b449a;
    lVar12 = param_6 + 0x20;
  }
  if (lVar12 != 0) {
    uVar17 = FUN_180005d28(param_1 + -0x6838,param_2,param_3,param_4,lVar5 + -0x90,param_1 + 0x748,
                           *(longlong *)(param_1 + 0x5cb0),lVar12,uVar7,puVar11,
                           in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0);
    uVar17 = uVar17 & 0xffffffff;
  }
LAB_1800b449a:
  if (bVar6) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar17;
}

