/*
 * FUN_1800254f8 at 1800254f8
 * undefined FUN_1800254f8(void)
 * Address ranges: 1800254f8-18002562f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800254f8(uint *param_1,uint *param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;
  
  uVar5 = param_2[3];
  uVar10 = *param_2;
  uVar8 = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = uVar5;
  *param_1 = uVar10;
  param_1[1] = uVar8;
  lVar7 = DAT_180246e40;
  param_3 = param_3 & 0xffffffff;
  uVar5 = *(uint *)(&DAT_18024caa8 + param_3 * 0x4c);
  uVar6 = *(uint *)((longlong)&DAT_18024caa8 + param_3 * 0x260 + 4);
  uVar1 = *(uint *)(DAT_180246e40 + 0x864);
  uVar2 = *(uint *)(DAT_180246e40 + 0x868);
  local_28 = uVar5;
  uStack_24 = uVar6;
  if ((uVar1 < 0xfffffff8) || ((uVar1 != uVar2 || uVar1 == 0xfffffff9) && 0xff < uVar2)) {
    if ((uVar1 != 0) && (uVar2 != 0)) {
      *param_1 = uVar1;
      param_1[1] = uVar2;
    }
  }
  else {
    local_30 = uVar10;
    uStack_2c = uVar8;
    FUN_1800fc340((&DAT_18024c930)[param_3 * 0x4c] + 8,&local_20,&local_28,&local_30);
    *param_1 = local_20;
    param_1[1] = uStack_1c;
  }
  lVar9 = *(longlong *)((&DAT_18024c930)[param_3 * 0x4c] + 8);
  uVar10 = *(uint *)(lVar9 + 0xa2);
  uVar1 = *(uint *)(lVar9 + 0xa6);
  if ((uVar10 == 0) || (uVar8 = uVar1, uVar1 == 0)) {
    uVar8 = *param_1;
    if (uVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800255b8);
      (*pcVar4)();
    }
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = uVar5 / uVar8;
    }
    uVar5 = param_1[1];
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800255c8);
      (*pcVar4)();
    }
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = uVar6 / uVar5;
    }
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (uVar10 == uVar1) {
      uVar10 = uVar2;
      uVar8 = uVar2;
      if (uVar3 <= uVar2) {
        uVar10 = uVar3;
        uVar8 = uVar3;
      }
    }
    else {
      uVar8 = uVar3;
      if (uVar10 == 0) {
        uVar10 = uVar2;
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

