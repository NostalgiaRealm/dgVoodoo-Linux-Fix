/*
 * FUN_100555d6 at 100555d6
 * undefined4 * __stdcall FUN_100555d6(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * Address ranges: 100555d6-100556a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_100555d6(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char local_4864 [18520];
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x100555e3;
  FUN_100aee10((undefined4 *)local_4864,param_2,0x4858);
  uStack_8 = CONCAT13(0x30,(undefined3)uStack_8);
  bVar5 = (param_3 & 0x400) != 0;
  local_c = (uint)bVar5;
  uVar1 = 0;
  uVar2 = 0xffffffff;
  uVar3 = 0xffffffff;
  do {
    uVar4 = uVar3;
    if (((local_4864[uVar1 + 0x10] != '\0') && (uVar4 = uVar1, local_4864[uVar1] != '\0')) &&
       (uVar4 = uVar3, local_4864[uVar1] == '0')) {
      uVar2 = uVar1;
    }
    uVar1 = uVar1 + 1;
    uVar3 = uVar4;
  } while (uVar1 < 0x10);
  if (uVar2 != 0xffffffff) {
    if ((uVar4 != 0xffffffff) && ((param_3 & 0x200) != 0)) {
      local_4864[uVar4 + 0x10] = '\a';
    }
    if (bVar5) {
      local_4864[uVar2 + 0x10] = '\a';
    }
  }
  FUN_100aee10(param_1,(undefined4 *)local_4864,0x4858);
  return param_1;
}

