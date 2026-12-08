/*
 * FUN_1004d136 at 1004d136
 * int __stdcall FUN_1004d136(int param_1, int * param_2, int * param_3, int param_4)
 * Address ranges: 1004d136-1004d222
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004d136(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  BOOL BVar3;
  void *this;
  int *this_00;
  undefined4 extraout_ECX;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  BVar3 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar3 == 0) {
    FUN_1003c703();
  }
  iVar4 = -0x7ff8ffa9;
  if ((((param_3 != (int *)0x0) && (param_2 != (int *)0x0)) && (param_4 == 0)) && (*param_2 == 0x14)
     ) {
    *param_3 = 0;
    iVar4 = -0x7ff8fff2;
    uVar2 = *(undefined4 *)(iVar1 + 0xa70);
    this = (void *)FUN_1005c915(0x9c);
    if ((this != (void *)0x0) && (this_00 = FUN_10047f4d(this,uVar2), this_00 != (int *)0x0)) {
      iVar4 = FUN_10048236(this_00,extraout_ECX,param_2);
      if ((iVar4 < 0) || (iVar4 = FUN_100480ce(this_00,0x1005e220,param_3), iVar4 < 0)) {
        FUN_10047760(this_00,1);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0xa70);
        if ((iVar1 != 0) &&
           (iVar1 = *(int *)(iVar1 + 0xc), param_3 = this_00, *(char *)(iVar1 + 0x1efc) != '\0')) {
          FUN_10008155((void *)(iVar1 + 0xd8),&param_3);
        }
      }
    }
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar4;
}

