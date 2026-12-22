/*
 * FUN_18003a630 at 18003a630
 * undefined __fastcall FUN_18003a630(longlong param_1, uint param_2, int param_3, longlong * param_4)
 * Address ranges: 18003a630-18003a7b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003a630(longlong param_1,uint param_2,int param_3,longlong *param_4)

{
  int iVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 in_stack_00000040;
  
  if (param_2 < 0x10) {
    uVar2 = (ulonglong)param_2;
    FUN_1800387e0(param_1,0,(float ****)0x0,0);
    if (param_4 != (longlong *)0x0) {
      iVar1 = (**(code **)(*param_4 + 8))(param_4);
      plVar3 = (longlong *)0x0;
      if (iVar1 == 1) {
        plVar3 = param_4 + -4;
        plVar4 = (longlong *)0x0;
      }
      else {
        plVar4 = param_4 + -0x1c;
        (**(code **)(*plVar4 + 0xf8))(plVar4,in_stack_00000040);
      }
      *(longlong **)(param_1 + 0xfa80 + uVar2 * 8) = plVar3;
      *(longlong **)(param_1 + 64000 + uVar2 * 8) = plVar4;
      FUN_18005d7b0(param_1,param_2,param_3,plVar4,plVar3);
      return;
    }
    FUN_18005d7b0(param_1,param_2,param_3,(longlong *)0x0,(longlong *)0x0);
    *(undefined8 *)(param_1 + 64000 + uVar2 * 8) = 0;
    *(undefined8 *)(param_1 + 0xfa80 + uVar2 * 8) = 0;
  }
  return;
}

