/*
 * FUN_1000c00b at 1000c00b
 * undefined __thiscall FUN_1000c00b(void * this, char param_1)
 * Address ranges: 1000c00b-1000c112
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000c00b(void *this,char param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_68 [8];
  int local_60;
  int local_38;
  uint local_30;
  int local_2c;
  uint local_10;
  int local_c;
  
  if (*(char *)((int)this + 0x2c6b) != '\0') {
    uVar7 = *(uint *)((int)this + 0x2ad8);
    if (param_1 == '\0') {
      uVar7 = (uint)(uVar7 != 0);
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      do {
        piVar2 = *(int **)(*(int *)((int)this + 0x3308) + 4);
        iVar5 = (**(code **)(*piVar2 + 0x74))
                          (piVar2,*(undefined4 *)((int)this + 0x3338),local_68,0x58,0);
      } while (iVar5 == 1);
      do {
        piVar2 = *(int **)(*(int *)((int)this + 0x3308) + 4);
        iVar5 = (**(code **)(*piVar2 + 0x74))
                          (piVar2,*(undefined4 *)((int)this + 0x333c),&local_10,8,0);
      } while (iVar5 == 1);
      *(int *)((int)this + 0x2c18) = *(int *)((int)this + 0x2c18) + local_30;
      *(int *)((int)this + 0x2c1c) = *(int *)((int)this + 0x2c1c) + local_30;
      puVar1 = (uint *)((int)this + 0x2c10);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + (local_30 - local_10);
      uVar3 = *(undefined4 *)((int)this + 0x3338);
      *(int *)((int)this + 0x2c14) =
           *(int *)((int)this + 0x2c14) + ((local_2c - local_c) - (uint)(local_30 < local_10)) +
           (uint)CARRY4(uVar6,local_30 - local_10);
      *(int *)((int)this + 0x2c20) = *(int *)((int)this + 0x2c20) + local_60;
      *(int *)((int)this + 0x2c00) = *(int *)((int)this + 0x2c00) + local_38;
      uVar6 = 1;
      uVar4 = *(undefined4 *)((int)this + 0x333c);
      do {
        *(undefined4 *)((int)this + uVar6 * 8 + 0x3330) =
             *(undefined4 *)((int)this + uVar6 * 8 + 0x3338);
        *(undefined4 *)((int)this + uVar6 * 8 + 0x3334) =
             *(undefined4 *)((int)this + uVar6 * 8 + 0x333c);
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x20);
      *(int *)((int)this + 0x2ad8) = *(int *)((int)this + 0x2ad8) + -1;
      *(undefined4 *)((int)this + 0x3430) = uVar3;
      *(undefined4 *)((int)this + 0x3434) = uVar4;
    }
  }
  return;
}

