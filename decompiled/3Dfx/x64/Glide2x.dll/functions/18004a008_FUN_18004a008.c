/*
 * FUN_18004a008 at 18004a008
 * undefined8 __fastcall FUN_18004a008(longlong param_1, longlong param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004a008-18004a13b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004a008(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  int local_res10 [2];
  int local_res18 [4];
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_18004baac(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_180061030,param_4,-1);
  FUN_18004bb20(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (int *)&DAT_180061198,0);
  FUN_18004bca4(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),
                (uint *)&DAT_180061170);
  lVar1 = *(longlong *)(param_2 + 8);
  lVar3 = *(longlong *)(lVar1 + 0x7d8);
  FUN_18004bfe4(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),5,lVar3,
                *(longlong *)(lVar1 + 0x7c8),*(longlong *)(lVar1 + 0x678));
  FUN_18004bdd4(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),1,lVar3,
                (longlong *)(*(longlong *)(param_2 + 8) + 0x7e0));
  local_res18[0] = 0x10;
  local_res10[0] = 0;
  FUN_18004bec8(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),0,lVar3,
                (longlong *)(*(longlong *)(param_2 + 8) + 0x7e8),local_res18,local_res10);
  uVar2 = FUN_18004bf78(param_1,(ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

