/*
 * FUN_100031e8 at 100031e8
 * uint * __fastcall FUN_100031e8(uint * param_1, int param_2, uint * param_3)
 * Address ranges: 100031e8-10003327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __fastcall FUN_100031e8(uint *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int extraout_ECX;
  uint uVar5;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  uVar8 = param_1[1];
  uVar5 = *param_1;
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  local_c = param_2 * 0x230;
  *param_3 = uVar5;
  param_3[1] = uVar8;
  local_30 = *(uint *)(&DAT_1006c414 + local_c);
  local_2c = *(uint *)(&DAT_1006c418 + local_c);
  local_1c = *(uint *)(DAT_1006c210 + 0x7c8);
  local_28 = local_2c;
  local_24 = local_30;
  local_10 = uVar8;
  cVar4 = FUN_10036942(local_1c,*(uint *)(DAT_1006c210 + 0x7cc));
  iVar1 = local_c;
  if (cVar4 == '\0') {
    if ((extraout_ECX == 0) ||
       (local_18 = local_1c, local_14 = extraout_EDX, local_10 = uVar8, extraout_EDX == 0))
    goto LAB_10003293;
  }
  else {
    local_20 = uVar5;
    local_1c = uVar8;
    FUN_1005dd8f((void *)(*(int *)((int)&DAT_1006c2b0 + local_c) + 4),&local_18,&local_30,&local_20)
    ;
  }
  param_3[1] = local_14;
  *param_3 = local_18;
  uVar5 = local_18;
  local_10 = local_14;
LAB_10003293:
  iVar3 = DAT_1006c210;
  iVar1 = *(int *)(*(int *)((int)&DAT_1006c2b0 + iVar1) + 4);
  uVar8 = *(uint *)(iVar1 + 0xa2);
  uVar2 = *(uint *)(iVar1 + 0xa6);
  if ((uVar8 == 0) || (uVar6 = uVar2, uVar2 == 0)) {
    uVar7 = 1;
    if (local_24 / uVar5 != 0) {
      uVar7 = local_24 / uVar5;
    }
    uVar6 = 1;
    if (local_28 / local_10 != 0) {
      uVar6 = local_28 / local_10;
    }
    if (uVar8 == uVar2) {
      uVar8 = uVar6;
      if (uVar7 < uVar6) {
        uVar6 = uVar7;
        uVar8 = uVar7;
      }
    }
    else if (uVar8 == 0) {
      uVar6 = uVar2;
      uVar8 = uVar7;
    }
  }
  param_3[4] = uVar8;
  param_3[5] = uVar6;
  if (((*(char *)(iVar3 + 0x786) != '\0') && (*(uint *)(iVar3 + 0x7d4) != 0)) &&
     (uVar8 = *(uint *)(iVar3 + 0x7d8), uVar8 != 0)) {
    param_3[2] = *(uint *)(iVar3 + 0x7d4);
    param_3[3] = uVar8;
  }
  return param_3;
}

