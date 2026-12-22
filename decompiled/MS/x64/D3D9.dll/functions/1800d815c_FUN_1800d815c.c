/*
 * FUN_1800d815c at 1800d815c
 * undefined8 __fastcall FUN_1800d815c(longlong param_1, longlong param_2)
 * Address ranges: 1800d815c-1800d82a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800d815c(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_1800d9f1c(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_1800fd370,(int *)0x0,-1,'\0');
  FUN_1800d9ff0(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_1800fd510,0);
  FUN_1800da174(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (uint *)&DAT_1800fd4e8);
  lVar1 = *(longlong *)(param_2 + 8);
  FUN_1800da5c8(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),5,
                *(longlong *)(lVar1 + 0x7d8),*(longlong *)(lVar1 + 0x7c8),
                *(longlong *)(lVar1 + 0x678),0);
  FUN_1800da320(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),1,1,
                *(longlong *)(param_2 + 8) + 0x7e0);
  local_res18[0] = 0x10;
  local_res10[0] = 0;
  FUN_1800da460(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),local_res18,1,
                *(longlong *)(param_2 + 8) + 0x7e8,(longlong)local_res18,(longlong)local_res10);
  uVar2 = FUN_1800da55c(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

