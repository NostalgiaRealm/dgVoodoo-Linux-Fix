/*
 * FUN_1800f65f4 at 1800f65f4
 * ulonglong __fastcall FUN_1800f65f4(longlong param_1)
 * Address ranges: 1800f65f4-1800f6668
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800f65f4(longlong param_1)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  bool bVar3;
  DWORD local_res8 [2];
  
  BVar1 = IsWindow(*(HWND *)(param_1 + 0x3b0));
  uVar2 = CONCAT44(extraout_var,BVar1);
  bVar3 = false;
  if (BVar1 == 1) {
    local_res8[0] = 0;
    GetWindowThreadProcessId(*(HWND *)(param_1 + 0x3b0),local_res8);
    bVar3 = local_res8[0] == *(DWORD *)(param_1 + 0x3b8);
    uVar2 = (ulonglong)CONCAT31((int3)(*(DWORD *)(param_1 + 0x3b8) >> 8),bVar3);
  }
  if ((*(longlong *)(param_1 + 0x3b0) == 0) || (bVar3)) {
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    uVar2 = FUN_1800f655c(param_1,'\x01');
  }
  return uVar2;
}

