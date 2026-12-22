/*
 * FUN_10035eab at 10035eab
 * int * __thiscall FUN_10035eab(void * this, int * param_1)
 * Address ranges: 10035eab-10035f1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_10035eab(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  WNDPROC pWVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  pWVar3 = FUN_1005d70b();
  if (pWVar3 != (WNDPROC)0x0) {
    for (; uVar5 < *(uint *)(pWVar3 + 0x58); uVar5 = uVar5 + 1) {
      piVar1 = *(int **)(*(int *)(pWVar3 + 0x54) + uVar5 * 4);
      if ((piVar1 != (int *)0x0) && (iVar4 = (**(code **)*piVar1)(), iVar4 == 1)) {
        iVar4 = (**(code **)(**(int **)this + 0x24))();
        cVar2 = (**(code **)(*piVar1 + 4))(iVar4);
        if (cVar2 != '\0') {
          *param_1 = (int)piVar1;
          param_1[1] = iVar4;
          break;
        }
      }
    }
    FUN_1005d793((undefined4 *)pWVar3);
  }
  return param_1;
}

