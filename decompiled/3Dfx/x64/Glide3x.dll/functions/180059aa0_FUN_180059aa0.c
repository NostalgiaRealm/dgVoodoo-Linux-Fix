/*
 * FUN_180059aa0 at 180059aa0
 * longlong * __fastcall FUN_180059aa0(longlong param_1, uint param_2)
 * Address ranges: 180059aa0-180059b67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180059aa0(longlong param_1,uint param_2)

{
  longlong *plVar1;
  byte bVar2;
  longlong *plVar3;
  undefined8 local_res18 [2];
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 local_38;
  undefined8 local_30;
  
  plVar3 = (longlong *)FUN_18005f4e4(0x20);
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 2;
    *plVar3 = param_1;
    *(uint *)(plVar3 + 1) = param_2;
    *plVar1 = 0;
    *(undefined4 *)(plVar3 + 3) = 0;
    bVar2 = FUN_180046f90(param_1,(ulonglong)param_2,&DAT_180066370,0,&DAT_180066388,0x400,
                          in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,plVar1);
    if (bVar2 != 0) {
      local_38 = 0;
      local_30 = 0;
      local_res18[0] = 0;
      (**(code **)(*(longlong *)*plVar1 + 0x40))((longlong *)*plVar1,0,&local_38,local_res18);
      return plVar3;
    }
    FUN_180059a78((longlong)plVar3);
    FUN_18005f508(plVar3);
  }
  return (longlong *)0x0;
}

