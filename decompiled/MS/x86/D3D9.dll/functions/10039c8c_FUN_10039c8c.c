/*
 * FUN_10039c8c at 10039c8c
 * undefined __thiscall FUN_10039c8c(void * this, uint param_1)
 * Address ranges: 10039c8c-10039d78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10039c8c(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  iVar4 = *(int *)((int)this + 0x10) * 0x1700;
  iVar1 = *(int *)((int)this + 8);
  FUN_100cf390(iVar1 + iVar4 + 0x1880);
  uVar3 = param_1;
  iVar2 = *(int *)(*(int *)((int)this + 8) + 0x176c0);
  if (*(char *)(param_1 + 0x34) == '\0') {
    FUN_100c1b56(iVar2);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x1a04 + iVar1) + 0x910);
    *(bool *)(uVar3 + 0x34) = iVar1 != -1;
    if ((*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) && (iVar1 != -1)) {
      (**(code **)**(undefined4 **)((int)this + 0xc))(this);
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x1c));
    piVar5 = (int *)FUN_100c1d00((void *)(iVar2 + 0xc),&param_1);
    if (piVar5 != (int *)0x0) {
      FUN_100c10de(piVar5,'\0');
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x1c));
    iVar2 = *(int *)(iVar4 + 0x1a04 + iVar1);
    uVar8 = FUN_100c99ae(*(void **)(iVar2 + 0x900),*(int *)(iVar2 + 0x910));
    uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar6 = (uint)uVar8;
    if (uVar7 <= *(uint *)(uVar3 + 0x24)) {
      if (*(uint *)(uVar3 + 0x24) <= uVar7) goto LAB_10039d36;
      do {
        do {
          iVar2 = *(int *)(iVar4 + 0x1a04 + iVar1);
          uVar8 = FUN_100c99ae(*(void **)(iVar2 + 0x900),*(int *)(iVar2 + 0x910));
          uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
          uVar6 = (uint)uVar8;
        } while (uVar7 < *(uint *)(uVar3 + 0x24));
        if (*(uint *)(uVar3 + 0x24) < uVar7) {
          return;
        }
LAB_10039d36:
      } while (uVar6 < *(uint *)(uVar3 + 0x20));
    }
  }
  return;
}

