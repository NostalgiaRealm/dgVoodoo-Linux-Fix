/*
 * FUN_1005d730 at 1005d730
 * undefined FUN_1005d730(void)
 * Address ranges: 1005d730-1005d903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d730(int param_1,int param_2,char param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong *plVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  char *pcVar14;
  int extraout_w12;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  undefined1 auVar15 [12];
  
  uVar1 = *(uint *)(param_1 + 0xf8f8);
  if (uVar1 != 0) {
    uVar11 = 0;
    uVar10 = uVar1;
    do {
      uVar5 = uVar10 + uVar11 >> 1;
      uVar13 = *(ulonglong *)(*(int *)(param_1 + 0xf8f4) + uVar5 * 0x18);
      uVar4 = uVar5;
      if (uVar13 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar13) break;
        uVar11 = uVar5 + 1;
        uVar5 = uVar11;
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar11);
    if ((uVar5 != uVar1) &&
       (plVar2 = (longlong *)(*(int *)(param_1 + 0xf8f4) + uVar5 * 0x18),
       *plVar2 == (longlong)param_2)) {
      iVar6 = (int)plVar2 + 0xc;
      pcVar9 = (char *)((int)plVar2 + 0xe);
      pcVar8 = (char *)((int)plVar2 + 0xf);
      plVar7 = plVar2 + 2;
      pcVar14 = (char *)((int)plVar2 + 0x11);
      puVar12 = (undefined1 *)((int)plVar2 + 0x13);
      goto LAB_1005d7e4;
    }
  }
  iVar6 = 0;
  pcVar9 = (char *)0x2;
  pcVar8 = (char *)0x3;
  plVar7 = (longlong *)&DAT_00000004;
  pcVar14 = &DAT_00000005;
  puVar12 = &DAT_00000007;
LAB_1005d7e4:
  param_3 = param_3 + '\x01';
  if (*pcVar9 == param_3) {
    *pcVar9 = '\0';
  }
  else if (*pcVar8 == param_3) {
    *pcVar8 = '\0';
  }
  else if ((char)*plVar7 == param_3) {
    *(char *)plVar7 = '\0';
  }
  else if (*pcVar14 == param_3) {
    *pcVar14 = '\0';
  }
  *puVar12 = 1;
  auVar15 = FUN_1005aeb0(iVar6);
  iVar6 = auVar15._8_4_;
  if (((auVar15._0_8_ & 1) != 0) && (uVar1 = *(uint *)(extraout_w15 + 0x38f8), uVar1 != 0)) {
    uVar11 = 0;
    uVar10 = uVar1;
    do {
      uVar5 = uVar10 + uVar11 >> 1;
      uVar13 = *(ulonglong *)(*(int *)(extraout_w14 + extraout_w13) + uVar5 * extraout_w12);
      uVar4 = uVar5;
      if (uVar13 <= (ulonglong)(longlong)iVar6) {
        if ((ulonglong)(longlong)iVar6 <= uVar13) break;
        uVar11 = uVar5 + 1;
        uVar5 = uVar11;
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar11);
    if ((uVar5 != uVar1) &&
       (*(longlong *)(*(int *)(extraout_w14 + extraout_w13) + uVar5 * extraout_w12) ==
        (longlong)iVar6)) {
      uVar5 = uVar5 + 1;
      if (uVar5 < uVar1) {
        do {
          puVar3 = (undefined8 *)(*(int *)(extraout_w14 + extraout_w13) + uVar5 * extraout_w12);
          uVar5 = uVar5 + 1;
          puVar3[-2] = puVar3[1];
          puVar3[-3] = *puVar3;
          puVar3[-1] = puVar3[2];
        } while (uVar5 < *(uint *)(extraout_w15 + 0x38f8));
      }
      *(int *)(extraout_w15 + 0x38f8) = *(int *)(extraout_w15 + 0x38f8) + -1;
    }
  }
  return;
}

