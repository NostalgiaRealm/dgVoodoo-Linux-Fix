/*
 * FUN_1800072c0 at 1800072c0
 * undefined8 __cdecl FUN_1800072c0(longlong param_1)
 * Address ranges: 1800072c0-180007347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800072c0(longlong param_1)

{
  bool bVar1;
  BOOL BVar2;
  undefined8 uVar3;
  DWORD local_20 [4];
  
  BVar2 = IsWindow(*(HWND *)(param_1 + 0x3b0));
  bVar1 = BVar2 == 1;
  if (BVar2 == 1) {
    local_20[0] = 0;
    GetWindowThreadProcessId(*(HWND *)(param_1 + 0x3b0),local_20);
    bVar1 = local_20[0] == *(DWORD *)(param_1 + 0x3b8);
  }
  if ((*(longlong *)(param_1 + 0x3b0) == 0) || (bVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_180007240(param_1,1);
  }
  return uVar3;
}

