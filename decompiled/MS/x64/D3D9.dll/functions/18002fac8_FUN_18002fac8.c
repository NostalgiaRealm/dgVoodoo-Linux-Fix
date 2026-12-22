/*
 * FUN_18002fac8 at 18002fac8
 * uint * __fastcall FUN_18002fac8(uint * param_1, uint * param_2, ulonglong param_3)
 * Address ranges: 18002fac8-18002fc2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18002fac8(uint *param_1,uint *param_2,ulonglong param_3)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_res8;
  uint local_resc;
  uint local_res10;
  uint local_res14;
  uint local_res20;
  uint local_res24;
  
  lVar3 = DAT_18010fd20;
  local_res8 = *param_2;
  local_resc = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  uVar5 = param_3 & 0xffffffff;
  uVar7 = *(uint *)(lVar3 + 0x864);
  *param_1 = local_res8;
  param_1[1] = local_resc;
  uVar2 = *(uint *)(lVar3 + 0x868);
  uVar6 = *(uint *)(&DAT_180110858 + uVar5 * 0x4c);
  uVar4 = *(uint *)((longlong)&DAT_180110858 + uVar5 * 0x260 + 4);
  if ((uVar7 < 0xfffffff8) || (((uVar7 != uVar2 || (uVar7 == 0xfffffff9)) && (0xff < uVar2)))) {
    if ((uVar7 != 0) && (uVar2 != 0)) {
      *param_1 = uVar7;
      param_1[1] = uVar2;
    }
  }
  else {
    local_res10 = uVar6;
    local_res14 = uVar4;
    FUN_1800f6380((longlong *)((&DAT_1801106e0)[uVar5 * 0x4c] + 8),(ulonglong *)&local_res20,
                  (ulonglong *)&local_res10,(ulonglong *)&local_res8);
    *param_1 = local_res20;
    param_1[1] = local_res24;
  }
  uVar7 = *(uint *)(*(longlong *)((&DAT_1801106e0)[uVar5 * 0x4c] + 8) + 0xa2);
  uVar2 = *(uint *)(*(longlong *)((&DAT_1801106e0)[uVar5 * 0x4c] + 8) + 0xa6);
  if ((uVar7 == 0) || (uVar8 = uVar2, uVar2 == 0)) {
    uVar6 = uVar6 / *param_1;
    uVar4 = uVar4 / param_1[1];
    uVar9 = 1;
    if (uVar6 != 0) {
      uVar9 = uVar6;
    }
    uVar8 = 1;
    if (uVar4 != 0) {
      uVar8 = uVar4;
    }
    if (uVar7 == uVar2) {
      uVar7 = uVar8;
      if (uVar9 < uVar8) {
        uVar7 = uVar9;
        uVar8 = uVar9;
      }
    }
    else if (uVar7 == 0) {
      uVar7 = uVar9;
      uVar8 = uVar2;
    }
  }
  cVar1 = *(char *)(lVar3 + 0x822);
  param_1[4] = uVar7;
  param_1[5] = uVar8;
  if (((cVar1 != '\0') && (*(uint *)(lVar3 + 0x870) != 0)) &&
     (uVar7 = *(uint *)(lVar3 + 0x874), uVar7 != 0)) {
    param_1[2] = *(uint *)(lVar3 + 0x870);
    param_1[3] = uVar7;
  }
  return param_1;
}

