/*
 * FUN_18000aed8 at 18000aed8
 * undefined __fastcall FUN_18000aed8(longlong * param_1, ulonglong param_2, undefined8 param_3, uint * param_4)
 * Address ranges: 18000aed8-18000b05a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_18000aed8(longlong *param_1,ulonglong param_2,undefined8 param_3,uint *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 local_298;
  undefined8 uStack_290;
  uint local_288 [5];
  undefined4 local_274;
  char acStack_273 [3];
  undefined2 local_270;
  undefined4 local_24c;
  undefined2 local_248;
  undefined2 local_244;
  undefined1 local_242;
  undefined1 local_241;
  undefined2 local_240;
  char acStack_23c [456];
  char local_74 [84];
  
  uVar1 = *param_4;
  lVar8 = (param_2 & 0xffffffff) * 0x260;
  *(undefined8 *)(lVar8 + *param_1) = param_3;
  *(uint *)(lVar8 + 8 + *param_1) = uVar1;
  FUN_180087cbc((undefined1 *)local_288);
  local_288[0] = uVar1;
  local_288[4] = 1;
  local_288[1] = 0;
  local_274 = 0x100400;
  uVar2 = 4;
  local_270 = 3;
  local_288[2] = 1;
  local_74[0] = '\0';
  local_288[3] = 0x10;
  lVar6 = 1;
  if ((uVar1 & 2) != 0) {
    uVar2 = 5;
    local_24c = 0x4040400;
    local_288[3] = 0x14;
    local_248 = 4;
    local_74[1] = 5;
    local_288[2] = 2;
    lVar6 = 2;
  }
  if ((uVar1 & 4) != 0) {
    local_241 = uVar2;
    local_242 = 4;
    local_244 = 0x400;
    local_240 = 4;
    local_74[lVar6] = '\x06';
    local_288[2] = local_288[2] + 1;
    local_288[3] = local_288[3] + 4;
  }
  uVar9 = 0;
  do {
    bVar5 = (byte)uVar9;
    if ((uVar1 & 8 << (bVar5 & 0x1f)) != 0) {
      uVar7 = (ulonglong)(uVar9 + 7);
      *(undefined1 *)(&stack0xfffffffffffffd8c + (ulonglong)(uVar9 + 7) * 2) = 0;
      uVar4 = uVar1 >> (bVar5 * '\x02' + 0x12 & 0x1f) & 3;
      cVar3 = (char)uVar4 + '\x01';
      acStack_273[uVar7 * 8] = cVar3;
      acStack_273[uVar7 * 8 + 1] = cVar3 * '\x04';
      acStack_273[uVar7 * 8 + 2] = (char)(local_288[3] >> 2);
      *(undefined1 *)((longlong)&local_270 + uVar7 * 8 + 1) = 0;
      local_298 = 0x100000000;
      uStack_290 = 0x300000002;
      *(undefined1 *)(&local_270 + uVar7 * 4) =
           *(undefined1 *)((longlong)&local_298 + (ulonglong)uVar4 * 4);
      local_74[local_288[2]] = bVar5 + 7;
      local_288[2] = local_288[2] + 1;
      local_288[3] = local_288[3] + (byte)acStack_273[uVar7 * 8 + 1];
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  FUN_1800fa6b0((undefined8 *)(*param_1 + lVar8 + 0xc),(undefined8 *)local_288,0x254);
  return;
}

