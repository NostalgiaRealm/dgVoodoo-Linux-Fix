/*
 * FUN_1004aff6 at 1004aff6
 * bool __thiscall FUN_1004aff6(void * this, undefined4 param_1, int * param_2)
 * Address ranges: 1004aff6-1004b0a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1004aff6(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint local_8;
  
  bVar5 = false;
  if ((*(char *)((int)this + 7) == '\0') && (iVar3 = FUN_10042c56(this,0x1005e2a0), iVar3 != 0)) {
    piVar2 = *(int **)(iVar3 + 0x10);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    FUN_1003d66a(this);
    if ((iVar1 + -1 == 0) && (*(char *)((int)this + 6) == '\0')) {
      *(undefined4 *)(iVar3 + 0x18) = 0;
    }
    iVar3 = 0;
    local_8 = 0;
    if (*(short *)((int)this + 4) != 0) {
      do {
        for (uVar4 = 0; uVar4 < local_8; uVar4 = uVar4 + 1) {
          if (*(int *)((int)this + local_8 * 0x1c + 0x18) ==
              *(int *)((int)this + uVar4 * 0x1c + 0x18)) goto LAB_1004b073;
        }
        if (uVar4 == local_8) {
          iVar3 = iVar3 + **(int **)((int)this + local_8 * 0x1c + 0x18);
        }
LAB_1004b073:
        local_8 = local_8 + 1;
      } while (local_8 < *(ushort *)((int)this + 4));
    }
    bVar5 = iVar3 == 0;
    if (iVar3 == 0) {
      *(undefined1 *)((int)this + 7) = 1;
    }
    *(undefined4 *)this = 0;
    if (param_2 != (int *)0x0) {
      *param_2 = iVar1 + -1;
    }
  }
  return bVar5;
}

