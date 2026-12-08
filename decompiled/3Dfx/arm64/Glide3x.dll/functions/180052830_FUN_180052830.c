/*
 * FUN_180052830 at 180052830
 * undefined8 __cdecl FUN_180052830(ulonglong param_1, longlong param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180052830-180052933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180052830(ulonglong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  int local_30 [4];
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_180053830(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_180065db0,param_4,-1);
  FUN_180053ae0(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_180065f20,0);
  FUN_180053db8(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (uint *)&DAT_180065ef8);
  lVar1 = *(longlong *)(param_2 + 8);
  lVar2 = *(longlong *)(lVar1 + 0x7d8);
  FUN_1800544e8(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),5,lVar2,
                *(longlong *)(lVar1 + 0x7c8),*(longlong *)(lVar1 + 0x678));
  FUN_180054340(param_1,*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),1,lVar2,
                (longlong *)(*(longlong *)(param_2 + 8) + 0x7e0));
  local_30[0] = 0;
  local_30[1] = 0x10;
  FUN_180054408(param_1,*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),0,lVar2,
                (longlong *)(*(longlong *)(param_2 + 8) + 0x7e8),local_30 + 1,local_30);
  FUN_180054490(param_1,*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return 1;
}

