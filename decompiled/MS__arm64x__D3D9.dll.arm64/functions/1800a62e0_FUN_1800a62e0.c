/*
 * FUN_1800a62e0 at 1800a62e0
 * undefined FUN_1800a62e0(void)
 * Address ranges: 1800a62e0-1800a659f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800a62e0(longlong param_1,uint param_2,int param_3,uint param_4,undefined8 *param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined4 uVar11;
  longlong lVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  
  if (param_5 == (undefined8 *)0x0) {
    return 0x8876086c;
  }
  param_5[1] = 0;
  *param_5 = 0;
  if (*(uint *)(param_1 + -0x30) <= param_2) {
    return 0x8876086c;
  }
  puVar14 = (undefined1 *)0x0;
  uVar15 = 0;
  uVar13 = 0;
  uVar2 = *(uint *)(*(longlong *)(param_1 + -0x38) + (ulonglong)param_2 * 4);
  if (((*(uint *)(DAT_180246e40 + 0x9e3) >> 2 & 1) != 0) &&
     (iVar6 = func_0x000180103d68(param_3), iVar6 == 0x20)) {
    uVar7 = func_0x000180103a38(param_3);
    uVar8 = func_0x000180104398((&DAT_180241e88)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36],uVar7
                               );
    if (((uVar8 & 1) != 0) &&
       (puVar9 = (undefined1 *)thunk_FUN_1800ffaf8(0x10), puVar9 != (undefined1 *)0x0)) {
      thunk_FUN_1800ffb38(0);
      *puVar9 = 0x20;
      uVar13 = 0x10;
      uVar15 = 1;
      puVar14 = puVar9;
    }
  }
  if (((*(uint *)(DAT_180246e40 + 0x9e3) >> 1 & 1) != 0) &&
     (iVar6 = func_0x000180103d68(param_3), iVar6 == 0x10)) {
    uVar7 = func_0x000180103a38(param_3);
    uVar8 = func_0x000180104398((&DAT_180241e88)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36],uVar7
                               );
    if ((uVar8 & 1) != 0) {
      puVar9 = puVar14;
      if (uVar15 == uVar13) {
        iVar6 = uVar13 << 1;
        if (uVar13 == 0) {
          iVar6 = 0x10;
        }
        puVar9 = (undefined1 *)thunk_FUN_1800ffaf8(iVar6);
        if (puVar9 == (undefined1 *)0x0) goto LAB_1800a6450;
        thunk_FUN_1800013f0(puVar9,puVar14,uVar13);
        thunk_FUN_1800ffb38(puVar14);
      }
      puVar9[uVar15] = 0x10;
      uVar15 = uVar15 + 1;
      puVar14 = puVar9;
    }
  }
LAB_1800a6450:
  bVar5 = FUN_180024360();
  lVar1 = (ulonglong)bVar5 + 0x23;
  uVar7 = 0x8876086c;
  if ((uVar15 == 0) && (param_4 < (uint)(&DAT_18024c938)[(ulonglong)uVar2 * 0x98 + lVar1 * 4])) {
    uVar7 = 0x8876086a;
  }
  uVar13 = (&DAT_18024c938)[(ulonglong)uVar2 * 0x98 + lVar1 * 4];
  if (uVar13 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800a64a4);
    (*pcVar4)();
  }
  uVar3 = 0;
  if (uVar13 != 0) {
    uVar3 = param_4 / uVar13;
  }
  if (uVar3 < uVar15) {
    uVar7 = 0;
    lVar12 = (ulonglong)(param_4 - uVar3 * uVar13) * 0x18;
    *(undefined4 *)param_5 =
         *(undefined4 *)((&DAT_18024c930)[(ulonglong)uVar2 * 0x4c + lVar1 * 2] + lVar12);
    *(undefined4 *)((longlong)param_5 + 4) =
         *(undefined4 *)(lVar12 + (&DAT_18024c930)[(ulonglong)uVar2 * 0x4c + lVar1 * 2] + 4);
    *(undefined4 *)(param_5 + 1) =
         *(undefined4 *)(lVar12 + (&DAT_18024c930)[(ulonglong)uVar2 * 0x4c + lVar1 * 2] + 0x10);
    if (param_3 == 0x23) {
      uVar11 = 0x23;
    }
    else if (puVar14[uVar3] == '\b') {
      uVar11 = 0x29;
    }
    else {
      uVar11 = 0;
      pcVar10 = (char *)(&DAT_180241e88)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36];
      if (*pcVar10 != -1) {
        uVar8 = 0;
        do {
          if ((&DAT_180222a68)[(byte)pcVar10[uVar8]] == puVar14[uVar3]) {
            uVar11 = *(undefined4 *)(&DAT_180222aa0 + (ulonglong)(byte)pcVar10[uVar8] * 4);
            break;
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
        } while (pcVar10[uVar8] != -1);
      }
    }
    *(undefined4 *)((longlong)param_5 + 0xc) = uVar11;
  }
  thunk_FUN_1800ffb38(puVar14);
  return uVar7;
}

