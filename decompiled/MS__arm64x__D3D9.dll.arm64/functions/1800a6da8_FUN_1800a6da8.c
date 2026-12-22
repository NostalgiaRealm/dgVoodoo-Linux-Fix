/*
 * FUN_1800a6da8 at 1800a6da8
 * undefined FUN_1800a6da8(void)
 * Address ranges: 1800a6da8-1800a70b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800a6da8(longlong param_1,undefined8 param_2,int *param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  char *pcVar12;
  longlong extraout_x10;
  longlong lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined4 local_6c;
  
  uVar14 = 0x8876086c;
  if (param_3 == (int *)0x0) {
    return 0x8876086c;
  }
  if (*param_3 != 0xc) {
    return 0x8876086c;
  }
  iVar1 = param_3[1];
  puVar10 = param_5;
  auVar21 = func_0x000180104298(iVar1);
  if ((auVar21._0_8_ & 1) == 0) {
    return 0x8876086c;
  }
  if ((2 < (uint)param_3[2] || puVar10 == (undefined4 *)0x0) || 1 < (uint)param_3[2]) {
    return 0x8876086c;
  }
  local_6c = 0;
  uVar19 = 0;
  uVar18 = 0;
  uVar15 = 0;
  if (*(uint *)(param_1 + -0x30) <= auVar21._8_4_) goto LAB_1800a7080;
  puVar16 = (undefined1 *)0x0;
  uVar17 = 0;
  uVar20 = 0;
  uVar2 = *(uint *)(*(longlong *)(param_1 + -0x38) + (auVar21._8_8_ & 0xffffffff) * 4);
  if (((*(uint *)(DAT_180246e40 + 0x9e3) >> 2 & 1) != 0) &&
     (iVar6 = func_0x000180103d68(iVar1), iVar6 == 0x20)) {
    uVar7 = func_0x000180103a38(iVar1);
    uVar8 = func_0x000180104398(*(undefined8 *)
                                 (extraout_x10 + 0x158 +
                                 (ulonglong)*(uint *)(param_1 + -0x90) * 0x1b0),uVar7);
    if (((uVar8 & 1) != 0) &&
       (puVar9 = (undefined1 *)thunk_FUN_1800ffaf8(0x10), puVar9 != (undefined1 *)0x0)) {
      thunk_FUN_1800ffb38(0);
      uVar20 = 0x10;
      uVar17 = 1;
      *puVar9 = 0x20;
      puVar16 = puVar9;
    }
  }
  if (((*(uint *)(DAT_180246e40 + 0x9e3) >> 1 & 1) != 0) &&
     (iVar6 = func_0x000180103d68(iVar1), iVar6 == 0x10)) {
    uVar7 = func_0x000180103a38(iVar1);
    uVar8 = func_0x000180104398((&DAT_180241e88)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36],uVar7
                               );
    if ((uVar8 & 1) != 0) {
      puVar9 = puVar16;
      if (uVar17 == uVar20) {
        iVar6 = uVar20 << 1;
        if (uVar20 == 0) {
          iVar6 = 0x10;
        }
        puVar9 = (undefined1 *)thunk_FUN_1800ffaf8(iVar6);
        if (puVar9 == (undefined1 *)0x0) goto LAB_1800a6f5c;
        thunk_FUN_1800013f0(puVar9,puVar16,uVar20);
        thunk_FUN_1800ffb38(puVar16);
      }
      puVar9[uVar17] = 0x10;
      uVar17 = uVar17 + 1;
      puVar16 = puVar9;
    }
  }
LAB_1800a6f5c:
  bVar5 = FUN_180024360();
  lVar11 = (ulonglong)bVar5 + 0x23;
  if ((uVar17 == 0) && (param_4 < (uint)(&DAT_18024c938)[(ulonglong)uVar2 * 0x98 + lVar11 * 4])) {
    uVar14 = 0x8876086a;
  }
  uVar20 = (&DAT_18024c938)[(ulonglong)uVar2 * 0x98 + lVar11 * 4];
  if (uVar20 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800a6fb4);
    (*pcVar4)();
  }
  uVar3 = 0;
  if (uVar20 != 0) {
    uVar3 = param_4 / uVar20;
  }
  if (uVar3 < uVar17) {
    uVar14 = 0;
    lVar11 = (&DAT_18024c930)[(ulonglong)uVar2 * 0x4c + lVar11 * 2];
    lVar13 = (ulonglong)(param_4 - uVar3 * uVar20) * 0x18;
    local_6c = *(undefined4 *)(lVar11 + lVar13);
    uVar19 = *(undefined4 *)(lVar13 + lVar11 + 4);
    uVar18 = *(undefined4 *)(lVar13 + lVar11 + 0x10);
    if (iVar1 == 0x23) {
      uVar15 = 0x23;
    }
    else if (puVar16[uVar3] == '\b') {
      uVar15 = 0x29;
    }
    else {
      uVar15 = 0;
      pcVar12 = (char *)(&DAT_180241e88)[(ulonglong)*(uint *)(param_1 + -0x90) * 0x36];
      if (*pcVar12 != -1) {
        uVar8 = 0;
        do {
          if ((&DAT_180222a68)[(byte)pcVar12[uVar8]] == puVar16[uVar3]) {
            uVar15 = *(undefined4 *)(&DAT_180222aa0 + (ulonglong)(byte)pcVar12[uVar8] * 4);
            break;
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
        } while (pcVar12[uVar8] != -1);
      }
    }
  }
  thunk_FUN_1800ffb38(puVar16);
LAB_1800a7080:
  param_5[2] = uVar19;
  param_5[3] = uVar18;
  *param_5 = 0x18;
  param_5[1] = local_6c;
  param_5[4] = uVar15;
  param_5[5] = 0;
  return uVar14;
}

