/*
 * FUN_10021e59 at 10021e59
 * byte __thiscall FUN_10021e59(void * this, int * param_1)
 * Address ranges: 10021e59-10021f65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __thiscall FUN_10021e59(void *this,int *param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  
  bVar7 = 1;
  iVar3 = (**(code **)(*param_1 + 0x38))();
  piVar1 = DAT_1006c210;
  if (((((*(uint *)(iVar3 + 0x68) & 0x21040) == 0x1000) &&
       (uVar4 = (**(code **)(*DAT_1006c210 + 0x28))(&DAT_10062340), uVar4 != 0)) &&
      (iVar3 = (**(code **)(*param_1 + 0x38))(), (*(uint *)(iVar3 + 0x68) & 0x2001) == 0)) &&
     (uVar8 = 0, uVar4 != 0)) {
    if (param_1 == (int *)0x0) {
      uVar8 = 0;
      do {
        piVar5 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_10062340,uVar8);
        if (piVar5 != (int *)0x0) {
          iVar6 = (int)this + 0x154;
          if (this == (void *)0x0) {
            iVar6 = 0;
          }
          if ((*(uint *)(iVar3 + 0x6c) & 0x200) == 0) {
            bVar2 = (**(code **)*piVar5)(iVar6,0);
          }
          else {
            bVar2 = (*(code *)((undefined4 *)*piVar5)[1])();
          }
          bVar7 = bVar7 & bVar2;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    else {
      do {
        piVar5 = (int *)(**(code **)(*piVar1 + 0x2c))(&DAT_10062340,uVar8);
        if (piVar5 != (int *)0x0) {
          if ((*(uint *)(iVar3 + 0x6c) & 0x200) == 0) {
            bVar2 = (**(code **)*piVar5)
                              (-(uint)(this != (void *)0x0) & (int)this + 0x154U,param_1 + 0x7a);
          }
          else {
            bVar2 = (*(code *)((undefined4 *)*piVar5)[1])();
          }
          bVar7 = bVar7 & bVar2;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
  }
  return bVar7;
}

