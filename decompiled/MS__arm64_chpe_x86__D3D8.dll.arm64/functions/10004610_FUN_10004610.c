/*
 * FUN_10004610 at 10004610
 * undefined FUN_10004610(void)
 * Address ranges: 10004610-100046d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10004610(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                 uint param_6)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_10004be0(param_1,param_2);
  if ((param_3 - 2U & 0xfffffffd) == 0) {
    if ((param_4 <= *(uint *)(iVar1 + 0x58)) && (param_5 <= *(uint *)(iVar1 + 0x5c))) {
      bVar2 = param_6 <= *(uint *)(iVar1 + 0x60);
    }
  }
  else if ((((param_3 - 3U & 0xfffffffd) == 0) || (param_3 == 1)) &&
          (bVar2 = false, param_4 <= *(uint *)(iVar1 + 0x58))) {
    bVar2 = param_5 <= *(uint *)(iVar1 + 0x5c);
  }
  return bVar2;
}

