/*
 * FUN_180207020 at 180207020
 * undefined FUN_180207020(void)
 * Address ranges: 180207020-18020709b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180207020(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 local_20 [2];
  undefined8 local_18;
  
  local_20[0] = 0;
  local_18 = param_2;
  thunk_FUN_18021cdd8(param_1 + 0x28);
  uVar3 = 0;
  lVar1 = FUN_180207560(param_1,&local_18);
  if (lVar1 != 0) {
    lVar2 = FUN_180207738(lVar1 + 8,local_20);
    if (lVar2 == 0) {
      local_20[0] = 0xffffffff;
      lVar2 = FUN_180207738(lVar1 + 8,local_20);
      if (lVar2 == 0) goto LAB_180207084;
    }
    uVar3 = *(undefined4 *)(lVar2 + 0x14);
  }
LAB_180207084:
  thunk_FUN_18021cdec(param_1 + 0x28);
  return uVar3;
}

