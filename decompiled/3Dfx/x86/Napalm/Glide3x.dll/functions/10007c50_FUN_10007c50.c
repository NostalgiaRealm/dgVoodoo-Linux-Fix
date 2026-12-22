/*
 * FUN_10007c50 at 10007c50
 * undefined __thiscall FUN_10007c50(void * this, int * param_1, int param_2)
 * Address ranges: 10007c50-10007d07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10007c50(void *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *this_00;
  void *this_01;
  int *extraout_ECX;
  int *extraout_ECX_00;
  uint uVar3;
  int *piVar4;
  undefined1 local_f0 [236];
  
  piVar1 = FUN_100079c2(local_f0,*(int *)((int)this + 0x1b0) + 0x35d0);
  piVar4 = param_1;
  for (iVar2 = 0x3b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar4 = piVar4 + 1;
  }
  uVar3 = 1;
LAB_10007c8a:
  do {
    if (*(int *)(param_2 + 0x38 + uVar3 * 4) != 0) {
      FUN_10007a35(param_1,*(int *)((int)this + 0x1b0) + 0x35d0,uVar3,
                   *(undefined4 *)(param_2 + uVar3 * 4),'\x01');
      if (uVar3 == 5) {
        FUN_10007a35(this_00,*(int *)((int)this + 0x1b0) + 0x35d0,3,0,'\0');
        FUN_10007a35(this_01,*(int *)((int)this + 0x1b0) + 0x35d0,4,0,'\0');
        uVar3 = 6;
        param_1 = extraout_ECX;
        goto LAB_10007c8a;
      }
      if ((uVar3 == 3) || (param_1 = this_00, uVar3 == 4)) {
        FUN_10007a35(this_00,*(int *)((int)this + 0x1b0) + 0x35d0,5,0,'\0');
        param_1 = extraout_ECX_00;
      }
    }
    uVar3 = uVar3 + 1;
    if (0xd < uVar3) {
      return;
    }
  } while( true );
}

