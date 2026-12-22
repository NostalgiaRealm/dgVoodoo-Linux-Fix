/*
 * FUN_1005da10 at 1005da10
 * undefined FUN_1005da10(void)
 * Address ranges: 1005da10-1005dba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005da10(int param_1,int param_2,char param_3)

{
  int *piVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  int extraout_w11;
  int extraout_w13;
  int extraout_w14;
  char *pcVar13;
  undefined1 auVar14 [12];
  
  uVar2 = *(uint *)(param_1 + 0xf8f8);
  if (uVar2 != 0) {
    uVar10 = 0;
    uVar9 = uVar2;
    do {
      uVar6 = uVar9 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*(int *)(param_1 + 0xf8f4) + uVar6 * 0x18);
      uVar5 = uVar6;
      if (uVar12 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar12) break;
        uVar10 = uVar6 + 1;
        uVar6 = uVar10;
        uVar5 = uVar9;
      }
      uVar9 = uVar5;
    } while (uVar9 != uVar10);
    if ((uVar6 != uVar2) &&
       (plVar3 = (longlong *)(*(int *)(param_1 + 0xf8f4) + uVar6 * 0x18),
       *plVar3 == (longlong)param_2)) {
      iVar7 = (int)plVar3 + 0xc;
      pcVar13 = (char *)((int)plVar3 + 0xe);
      pcVar8 = (char *)((int)plVar3 + 0xf);
      puVar11 = (undefined1 *)((int)plVar3 + 0x13);
      goto LAB_1005dab4;
    }
  }
  iVar7 = 0;
  pcVar13 = (char *)0x2;
  pcVar8 = (char *)0x3;
  puVar11 = &DAT_00000007;
LAB_1005dab4:
  if (*pcVar13 == (char)(param_3 + '\x01')) {
    *pcVar13 = '\0';
  }
  else if (*pcVar8 == (char)(param_3 + '\x01')) {
    *pcVar8 = '\0';
  }
  *puVar11 = 1;
  auVar14 = FUN_1005aeb0(iVar7);
  iVar7 = auVar14._8_4_;
  if (((auVar14._0_8_ & 1) != 0) && (uVar2 = *(uint *)(extraout_w14 + 0x38f8), uVar2 != 0)) {
    piVar1 = (int *)(param_1 + extraout_w11);
    uVar10 = 0;
    uVar9 = uVar2;
    do {
      uVar6 = uVar9 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*piVar1 + uVar6 * extraout_w13);
      uVar5 = uVar6;
      if (uVar12 <= (ulonglong)(longlong)iVar7) {
        if ((ulonglong)(longlong)iVar7 <= uVar12) break;
        uVar10 = uVar6 + 1;
        uVar6 = uVar10;
        uVar5 = uVar9;
      }
      uVar9 = uVar5;
    } while (uVar9 != uVar10);
    if ((uVar6 != uVar2) && (*(longlong *)(*piVar1 + uVar6 * extraout_w13) == (longlong)iVar7)) {
      uVar6 = uVar6 + 1;
      if (uVar6 < uVar2) {
        do {
          puVar4 = (undefined8 *)(*piVar1 + uVar6 * extraout_w13);
          uVar6 = uVar6 + 1;
          puVar4[-2] = puVar4[1];
          puVar4[-3] = *puVar4;
          puVar4[-1] = puVar4[2];
        } while (uVar6 < *(uint *)(extraout_w14 + 0x38f8));
      }
      *(int *)(extraout_w14 + 0x38f8) = *(int *)(extraout_w14 + 0x38f8) + -1;
    }
  }
  return;
}

