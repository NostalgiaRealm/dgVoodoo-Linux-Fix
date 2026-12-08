/*
 * FUN_1000419c at 1000419c
 * undefined __thiscall FUN_1000419c(void * this, char param_1)
 * Address ranges: 1000419c-10004291
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000419c(void *this,char param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char cStack00000007;
  
  iVar4 = (**(code **)(*(int *)this + 0x14))();
  iVar5 = (**(code **)(*(int *)this + 0x10))();
  iVar1 = DAT_1006c210;
  piVar6 = (int *)(&DAT_1006c2b0)[iVar5 * 0x8a];
  if ((iVar4 != 0) && (piVar6 != (int *)0x0)) {
    if (param_1 != '\0') {
      (**(code **)(*piVar6 + 0x68))(iVar4,*(undefined4 *)(DAT_1006c210 + 0x76c));
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x30))(iVar4,0,0,4,2,2,0,0,0);
    if (piVar6 != (int *)0x0) {
      cStack00000007 = (**(code **)(*piVar6 + 0x14))();
      if (cStack00000007 == '\0') {
        FUN_10004592(this);
      }
      cVar2 = (**(code **)(*piVar6 + 0x20))();
      if (cVar2 != '\0') {
        (**(code **)(*piVar6 + 0x24))();
        cVar2 = (**(code **)(*piVar6 + 0x14))();
        if (*(char *)(DAT_1006c210 + 0x7e6) == '\0') {
          *(bool *)(iVar1 + 0x784) = cVar2 == '\0';
        }
        cVar3 = (**(code **)(*(int *)this + 0x18))();
        FUN_10004419(this,cVar3,cVar2);
        FUN_1005e4e7(DAT_1006c210);
      }
      (**(code **)(*piVar6 + 0x10))();
      if (cStack00000007 == '\0') {
        FUN_100045c8(this);
      }
    }
  }
  return;
}

