/*
 * FUN_1800469e4 at 1800469e4
 * longlong __fastcall FUN_1800469e4(longlong param_1)
 * Address ranges: 1800469e4-180046aa4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800469e4(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 local_res8;
  undefined4 local_resc;
  longlong local_28;
  undefined4 local_20;
  longlong local_18;
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0xb50) == -1) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0xb48) + 1;
    *(longlong *)(param_1 + 0xb48) = lVar3;
    FUN_1800460c4(param_1);
    FUN_180046200(param_1);
    uVar2 = *(uint *)(param_1 + 0xb50);
    local_18 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xb40) + 0x10) + 0x58))();
    uVar1 = (ulonglong)uVar2 * 8;
    local_20 = (undefined4)lVar3;
    local_28 = local_18 + uVar1;
    local_18 = (uVar1 | 4) + local_18;
    local_10 = (undefined4)((ulonglong)lVar3 >> 0x20);
    local_res8 = 2;
    local_resc = 2;
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x210))
              (*(longlong **)(param_1 + 0x688),2,&local_28,&local_res8);
  }
  return lVar3;
}

