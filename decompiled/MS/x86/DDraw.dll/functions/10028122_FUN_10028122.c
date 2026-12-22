/*
 * FUN_10028122 at 10028122
 * int __stdcall FUN_10028122(undefined4 * param_1, undefined4 param_2, int * param_3, int param_4)
 * Address ranges: 10028122-100281da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10028122(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  BOOL BVar2;
  int *piVar3;
  int iVar4;
  
  BVar2 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar2 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  piVar1 = param_3;
  iVar4 = -0x7ff8ffa9;
  if ((param_3 == (int *)0x0) || (*param_3 = 0, param_4 != 0)) goto LAB_100281c7;
  iVar4 = -0x7ff8fff2;
  piVar3 = FUN_100220b9(param_1);
  if (piVar3 == (int *)0x0) goto LAB_100281c7;
  param_3 = (int *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1,&DAT_10062390,&param_3);
  }
  iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,param_3,0);
  if (iVar4 < 0) {
LAB_100281b0:
    (**(code **)(*piVar3 + 0x24))(1);
  }
  else {
    iVar4 = (**(code **)*piVar3)(piVar3,&DAT_10062430,piVar1);
    if (iVar4 < 0) {
      FUN_10022aab((int)piVar3);
      goto LAB_100281b0;
    }
    iVar4 = 0;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 8))(param_3);
  }
LAB_100281c7:
  LeaveCriticalSection(DAT_1006c254);
  return iVar4;
}

