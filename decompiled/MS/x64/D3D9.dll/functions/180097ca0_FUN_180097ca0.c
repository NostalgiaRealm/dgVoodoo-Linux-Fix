/*
 * FUN_180097ca0 at 180097ca0
 * undefined __fastcall FUN_180097ca0(longlong param_1, int param_2, longlong param_3)
 * Address ranges: 180097ca0-180097d51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_180097ca0(longlong param_1,int param_2,longlong param_3)

{
  undefined8 local_1008 [511];
  undefined8 uStack_10;
  
  uStack_10 = 0x180097cb0;
  FUN_1800aa6a8(param_1,param_3,(undefined1 *)local_1008);
  FUN_1800e5430(*(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1548),
                *(longlong **)(param_1 + 0x1cf20),
                (longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1710),param_2 * 0x1000,
                param_2 * 0x1000 + 0x1000,local_1008,'\0','\x01');
  if (*(int *)(*(longlong *)(param_1 + 0x1cf18) + 4) == 0x10de) {
    FUN_1800e3314(*(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1548),
                  *(ulonglong *)(param_1 + 0x1cf20),0,1,0);
  }
  return;
}

