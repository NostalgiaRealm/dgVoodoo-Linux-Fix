/*
 * FUN_1800da388 at 1800da388
 * undefined8 __fastcall FUN_1800da388(longlong param_1, longlong param_2)
 * Address ranges: 1800da388-1800da4d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800da388(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_1800dc194(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_1801011b0,(int *)0x0,-1,'\0');
  FUN_1800dc268(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_180101350,0);
  FUN_1800dc3e0(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (uint *)&DAT_180101328);
  lVar1 = *(longlong *)(param_2 + 8);
  FUN_1800dc9c4(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),5,
                *(longlong *)(lVar1 + 0x7d8),*(longlong *)(lVar1 + 0x7c8),
                *(longlong *)(lVar1 + 0x678),0);
  FUN_1800dc720(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),1,1,
                *(longlong *)(param_2 + 8) + 0x7e0);
  local_res18[0] = 0x10;
  local_res10[0] = 0;
  FUN_1800dc860(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),local_res18,1,
                *(longlong *)(param_2 + 8) + 0x7e8,(longlong)local_res18,(longlong)local_res10);
  uVar2 = FUN_1800dc958(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

