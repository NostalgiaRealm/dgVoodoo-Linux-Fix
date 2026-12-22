/*
 * FUN_10018ac0 at 10018ac0
 * undefined __thiscall FUN_10018ac0(void * this, int * param_1, int param_2, int * param_3, uint param_4, uint param_5, int * param_6, undefined4 param_7)
 * Address ranges: 10018ac0-10018b66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10018ac0(void *this,int *param_1,int param_2,int *param_3,uint param_4,uint param_5,int *param_6
            ,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 < (int *)0x8) {
    FUN_10017490(this,0,0,0);
    if (param_3 != (int *)0x0) {
      iVar1 = (**(code **)(*param_3 + 4))();
      if (iVar1 == 1) {
        piVar2 = param_3 + -7;
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_3 + -0x22;
        (**(code **)(param_3[-0x22] + 0x7c))(param_7);
        piVar2 = (int *)0x0;
      }
      *(int **)((int)this + (int)param_1 * 4 + 0x1e94) = piVar3;
      FUN_1002c100(this,param_1,param_2,piVar3,piVar2,param_4,param_5,param_6,param_7,(int *)0x1);
      return;
    }
    FUN_1002c100(this,param_1,param_2,(int *)0x0,(int *)0x0,param_4,param_5,param_6,param_7,
                 (int *)0x1);
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1e94) = 0;
  }
  return;
}

