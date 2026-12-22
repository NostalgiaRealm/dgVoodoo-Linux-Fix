/*
 * FUN_18000f498 at 18000f498
 * bool __fastcall FUN_18000f498(undefined8 * param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 18000f498-18000f527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18000f498(undefined8 *param_1,longlong *param_2,ulonglong param_3)

{
  int iVar1;
  bool bVar2;
  ulonglong local_res18 [2];
  undefined4 local_228;
  undefined4 local_224;
  undefined8 local_220 [67];
  
  local_res18[0] = param_3;
  FUN_180003834(local_220);
  local_228 = 0x45474544;
  local_224 = 0x287;
  FUN_18005e240(local_220,param_1,0x20c);
  local_res18[0] = local_res18[0] & 0xffffffff00000000;
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,0x214,&local_228,local_res18);
  if (iVar1 == 0) {
    bVar2 = (int)local_res18[0] == 0x214;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

