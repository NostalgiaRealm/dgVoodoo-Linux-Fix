/*
 * FUN_10029f46 at 10029f46
 * int __thiscall FUN_10029f46(void * this, int param_1, int * param_2, undefined4 param_3)
 * Address ranges: 10029f46-1002a01a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10029f46(void *this,int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = -0x7ff8ffa9;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    local_8 = 0;
    iVar4 = FUN_1002afdb((void *)((int)this + 0x2c),param_1,param_2,&local_8);
    if (iVar4 == -0x7fffbffe) {
      cVar1 = (**(code **)(**(int **)((int)this + 0xfc) + 0x30))();
      if (cVar1 != '\0') {
        FUN_10022210();
        if (DAT_1006c238 != (int *)0x0) {
          iVar4 = (**(code **)(*DAT_1006c238 + 0x10))(this,param_1,param_2,param_3);
          if (iVar4 == -0x7fffbffe) {
            iVar4 = *(int *)((int)this + 0xfc);
            for (uVar2 = 0; uVar2 < *(ushort *)(iVar4 + 0x48); uVar2 = uVar2 + 1) {
              if (*(int *)((int)this + 0xf8) == *(int *)(uVar2 * 0x1c + 100 + iVar4)) {
                iVar3 = iVar4 + 0x4c + uVar2 * 0x1c;
                goto LAB_10029fe7;
              }
            }
            iVar3 = 0;
LAB_10029fe7:
            iVar4 = (**(code **)(*DAT_1006c238 + 0xc))
                              (iVar4,&DAT_1006c2b0 + *(int *)(iVar4 + 0x11c) * 0x8c,this,param_1,
                               param_2,iVar3);
          }
        }
      }
    }
  }
  return iVar4;
}

