/*
 * FUN_14000f7f0 at 14000f7f0
 * undefined4 __fastcall FUN_14000f7f0(longlong * param_1, LPCWSTR param_2, uint param_3)
 * Address ranges: 14000f7f0-14000f84b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_14000f7f0(longlong *param_1,LPCWSTR param_2,uint param_3)

{
  uint uVar1;
  BOOL BVar2;
  HMENU hMenu;
  undefined4 uVar3;
  
  hMenu = (HMENU)*param_1;
  uVar3 = 0xffffffff;
  if (hMenu == (HMENU)0x0) {
    hMenu = CreatePopupMenu();
    *param_1 = (longlong)hMenu;
    if (hMenu == (HMENU)0x0) {
      return 0xffffffff;
    }
  }
  uVar1 = (int)param_1[1] + 1;
  *(uint *)(param_1 + 1) = uVar1;
  BVar2 = AppendMenuW(hMenu,(param_3 & 0xff) << 3,(ulonglong)uVar1,param_2);
  if (BVar2 != 0) {
    uVar3 = (undefined4)param_1[1];
  }
  return uVar3;
}

