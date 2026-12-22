/*
 * FUN_10021f66 at 10021f66
 * undefined __thiscall FUN_10021f66(void * this, int * param_1)
 * Address ranges: 10021f66-10022069
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10021f66(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = (**(code **)(*param_1 + 0x38))();
  piVar1 = DAT_1006c210;
  if (((((*(uint *)(iVar2 + 0x68) & 0x21040) == 0x1000) &&
       (uVar3 = (**(code **)(*DAT_1006c210 + 0x28))(&DAT_10062340), uVar3 != 0)) &&
      (iVar2 = (**(code **)(*param_1 + 0x38))(), (*(uint *)(iVar2 + 0x68) & 0x2001) == 0)) &&
     (uVar6 = 0, uVar3 != 0)) {
    if (param_1 == (int *)0x0) {
      uVar6 = 0;
      do {
        piVar4 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_10062340,uVar6);
        if (piVar4 != (int *)0x0) {
          iVar5 = (int)this + 0x154;
          if (this == (void *)0x0) {
            iVar5 = 0;
          }
          if ((*(uint *)(iVar2 + 0x6c) & 0x200) == 0) {
            (**(code **)(*piVar4 + 0xc))(iVar5,0);
          }
          else {
            (**(code **)(*piVar4 + 0x10))();
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    else {
      do {
        piVar4 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_10062340,uVar6);
        if (piVar4 != (int *)0x0) {
          if ((*(uint *)(iVar2 + 0x6c) & 0x200) == 0) {
            (**(code **)(*piVar4 + 0xc))
                      (-(uint)(this != (void *)0x0) & (int)this + 0x154U,param_1 + 0x7a);
          }
          else {
            (**(code **)(*piVar4 + 0x10))();
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
  }
  return;
}

