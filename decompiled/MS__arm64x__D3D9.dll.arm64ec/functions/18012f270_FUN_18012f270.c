/*
 * FUN_18012f270 at 18012f270
 * undefined FUN_18012f270(void)
 * Address ranges: 18012f270-18012f3af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012f270(uint *param_1,uint *param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  
  uVar2 = param_2[3];
  uVar10 = *param_2;
  uVar8 = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = uVar2;
  *param_1 = uVar10;
  param_1[1] = uVar8;
  lVar7 = DAT_180246920;
  param_3 = param_3 & 0xffffffff;
  uVar2 = *(uint *)(&DAT_180247998 + param_3 * 0x4c);
  uVar3 = *(uint *)((longlong)&DAT_180247998 + param_3 * 0x260 + 4);
  uVar1 = *(uint *)(DAT_180246920 + 0x864);
  uVar4 = *(uint *)(DAT_180246920 + 0x868);
  local_38 = uVar2;
  uStack_34 = uVar3;
  if ((uVar1 < 0xfffffff8) || ((uVar1 != uVar4 || uVar1 == 0xfffffff9) && 0xff < uVar4)) {
    if ((uVar1 != 0) && (uVar4 != 0)) {
      *param_1 = uVar1;
      param_1[1] = uVar4;
    }
  }
  else {
    local_40 = uVar10;
    uStack_3c = uVar8;
    FUN_180218890((&DAT_180247820)[param_3 * 0x4c] + 8,&local_30,&local_38,&local_40);
    *param_1 = local_30;
    param_1[1] = uStack_2c;
  }
  lVar9 = *(longlong *)((&DAT_180247820)[param_3 * 0x4c] + 8);
  uVar10 = *(uint *)(lVar9 + 0xa2);
  uVar1 = *(uint *)(lVar9 + 0xa6);
  if ((uVar10 == 0) || (uVar8 = uVar1, uVar1 == 0)) {
    uVar8 = *param_1;
    if (uVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18012f334);
      (*pcVar6)();
    }
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = uVar2 / uVar8;
    }
    uVar2 = param_1[1];
    if (uVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18012f344);
      (*pcVar6)();
    }
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = uVar3 / uVar2;
    }
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    if (uVar10 == uVar1) {
      uVar10 = uVar4;
      uVar8 = uVar4;
      if (uVar5 <= uVar4) {
        uVar10 = uVar5;
        uVar8 = uVar5;
      }
    }
    else {
      uVar8 = uVar5;
      if (uVar10 == 0) {
        uVar10 = uVar4;
        uVar8 = uVar1;
      }
    }
  }
  param_1[4] = uVar10;
  param_1[5] = uVar8;
  if (((*(char *)(lVar7 + 0x822) != '\0') && (*(uint *)(lVar7 + 0x870) != 0)) &&
     (uVar10 = *(uint *)(lVar7 + 0x874), uVar10 != 0)) {
    param_1[2] = *(uint *)(lVar7 + 0x870);
    param_1[3] = uVar10;
  }
  return;
}

