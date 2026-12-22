/*
 * FUN_18004d858 at 18004d858
 * undefined8 __cdecl FUN_18004d858(ulonglong param_1, longlong param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004d858-18004d95b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004d858(ulonglong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  int local_30 [4];
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_18004edd0(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_180062fe0,param_4,-1);
  FUN_18004f078(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_180063150,0);
  FUN_18004f340(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (uint *)&DAT_180063128);
  lVar1 = *(longlong *)(param_2 + 8);
  lVar2 = *(longlong *)(lVar1 + 0x7d8);
  FUN_18004fa88(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),5,lVar2,
                *(longlong *)(lVar1 + 0x7c8),*(longlong *)(lVar1 + 0x678));
  FUN_18004f8d8(param_1,*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),1,lVar2,
                (longlong *)(*(longlong *)(param_2 + 8) + 0x7e0));
  local_30[0] = 0;
  local_30[1] = 0x10;
  FUN_18004f9a0(param_1,*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),0,lVar2,
                (longlong *)(*(longlong *)(param_2 + 8) + 0x7e8),local_30 + 1,local_30);
  FUN_18004fa30(param_1,*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return 1;
}

