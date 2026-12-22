/*
 * FUN_1002a092 at 1002a092
 * undefined __thiscall FUN_1002a092(void * this, char param_1, char param_2)
 * Address ranges: 1002a092-1002a215
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002a092(void *this,char param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  BOOL BVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  BVar4 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar4 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  if ((((*(byte *)((int)this + 0x1b8) & 8) == 0) || (*(int *)((int)this + 0x10c) == 0)) ||
     (param_1 != '\0')) {
    if (*(int *)((int)this + 0xfc) != 0) {
      if (*(int *)((int)this + 0x10) != 0) {
        (**(code **)(*DAT_1006c238 + 0x18))(*(undefined4 *)((int)this + 0x10));
      }
      if (*(int *)((int)this + 0x14) != 0) {
        (**(code **)(*DAT_1006c238 + 0x1c))(*(undefined4 *)((int)this + 0x14));
      }
      piVar5 = *(int **)((int)this + 0x104);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      piVar5 = *(int **)((int)this + 0x108);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      *(undefined1 *)((int)this + 8) = 0;
      if (((*(byte *)((int)this + 0x1b8) & 8) == 0) || (*(int *)((int)this + 0x10c) != 0)) {
        if (param_2 == '\0') {
          FUN_1002ba8c(this,0,0);
        }
      }
      else {
        FUN_1002ba8c(this,0,*(int *)((int)this + 0x118));
        piVar5 = *(int **)((int)this + 0x110);
        while (piVar5 != (int *)0x0) {
          piVar1 = (int *)piVar5[0x44];
          piVar5[0x44] = 0;
          *(undefined1 *)(piVar5 + 2) = 0;
          (**(code **)(*piVar5 + 0x2c))(1,0);
          piVar5 = piVar1;
        }
        iVar7 = 0;
        iVar6 = 5;
        do {
          iVar2 = *(int *)(iVar7 + 0x120 + (int)this);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 8) = 0;
            (**(code **)(**(int **)(iVar7 + 0x120 + (int)this) + 0x2c))(1,0);
            *(undefined4 *)(iVar7 + 0x120 + (int)this) = 0;
          }
          iVar7 = iVar7 + 4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      FUN_10025045(*(void **)((int)this + 0xfc),this);
      FUN_10029eb2(this);
    }
    iVar7 = 0;
    iVar6 = 7;
    do {
      puVar3 = *(undefined4 **)(iVar7 + 0x4c + (int)this);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_10029d03((int)this + iVar7 + 0x34,puVar3);
        *(undefined4 *)(iVar7 + 0x4c + (int)this) = 0;
      }
      iVar7 = iVar7 + 0x1c;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (this != (void *)0x0) {
      FUN_10029b5e(this);
      FUN_10061061(this);
    }
  }
  LeaveCriticalSection(DAT_1006c254);
  return;
}

