/*
 * FUN_1002bf85 at 1002bf85
 * undefined __thiscall FUN_1002bf85(void * this, char param_1)
 * Address ranges: 1002bf85-1002c07a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002bf85(void *this,char param_1)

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
  iVar1 = DAT_100dfa74;
  piVar6 = (int *)(&DAT_100e02e8)[iVar5 * 0x8a];
  if ((iVar4 != 0) && (piVar6 != (int *)0x0)) {
    if (param_1 != '\0') {
      (**(code **)(*piVar6 + 0x68))(iVar4,*(undefined4 *)(DAT_100dfa74 + 0x76c));
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x30))(iVar4,0,0,4,2,2,0,0,0);
    if (piVar6 != (int *)0x0) {
      cStack00000007 = (**(code **)(*piVar6 + 0x14))();
      if (cStack00000007 == '\0') {
        FUN_1002c2d8(this);
      }
      cVar2 = (**(code **)(*piVar6 + 0x20))();
      if (cVar2 != '\0') {
        (**(code **)(*piVar6 + 0x24))();
        cVar2 = (**(code **)(*piVar6 + 0x14))();
        if (*(char *)(DAT_100dfa74 + 0x7e6) == '\0') {
          *(bool *)(iVar1 + 0x784) = cVar2 == '\0';
        }
        cVar3 = (**(code **)(*(int *)this + 0x18))();
        FUN_1002c202(this,cVar3,cVar2);
        FUN_100cd0dd(DAT_100dfa74);
      }
      (**(code **)(*piVar6 + 0x10))();
      if (cStack00000007 == '\0') {
        FUN_1002c30e(this);
      }
    }
  }
  return;
}

