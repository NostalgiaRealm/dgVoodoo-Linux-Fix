/*
 * FUN_180096a7c at 180096a7c
 * undefined __fastcall FUN_180096a7c(longlong param_1, int param_2, longlong param_3)
 * Address ranges: 180096a7c-180096b2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_180096a7c(longlong param_1,int param_2,longlong param_3)

{
  undefined8 local_1008 [511];
  undefined8 uStack_10;
  
  uStack_10 = 0x180096a8c;
  FUN_1800a9618(param_1,param_3,(undefined1 *)local_1008);
  FUN_1800e31b0(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(longlong **)(param_1 + 0x1cf70),
                (longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1710),param_2 * 0x1000,
                param_2 * 0x1000 + 0x1000,local_1008,'\0','\x01');
  if (*(int *)(*(longlong *)(param_1 + 0x1cf68) + 4) == 0x10de) {
    FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(ulonglong *)(param_1 + 0x1cf70),0,1,0);
  }
  return;
}

