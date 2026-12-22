/*
 * FUN_1000c84f at 1000c84f
 * undefined __thiscall FUN_1000c84f(void * this, char param_1)
 * Address ranges: 1000c84f-1000c956
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000c84f(void *this,char param_1)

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
  
  if (*(char *)((int)this + 0x2db3) != '\0') {
    uVar7 = *(uint *)((int)this + 0x2c18);
    if (param_1 == '\0') {
      uVar7 = (uint)(uVar7 != 0);
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      do {
        piVar2 = *(int **)(*(int *)((int)this + 0x3688) + 4);
        iVar5 = (**(code **)(*piVar2 + 0x74))
                          (piVar2,*(undefined4 *)((int)this + 0x36b8),local_68,0x58,0);
      } while (iVar5 == 1);
      do {
        piVar2 = *(int **)(*(int *)((int)this + 0x3688) + 4);
        iVar5 = (**(code **)(*piVar2 + 0x74))
                          (piVar2,*(undefined4 *)((int)this + 0x36bc),&local_10,8,0);
      } while (iVar5 == 1);
      *(int *)((int)this + 0x2d60) = *(int *)((int)this + 0x2d60) + local_30;
      *(int *)((int)this + 0x2d64) = *(int *)((int)this + 0x2d64) + local_30;
      puVar1 = (uint *)((int)this + 0x2d58);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + (local_30 - local_10);
      uVar3 = *(undefined4 *)((int)this + 0x36b8);
      *(int *)((int)this + 0x2d5c) =
           *(int *)((int)this + 0x2d5c) + ((local_2c - local_c) - (uint)(local_30 < local_10)) +
           (uint)CARRY4(uVar6,local_30 - local_10);
      *(int *)((int)this + 0x2d68) = *(int *)((int)this + 0x2d68) + local_60;
      *(int *)((int)this + 0x2d48) = *(int *)((int)this + 0x2d48) + local_38;
      uVar6 = 1;
      uVar4 = *(undefined4 *)((int)this + 0x36bc);
      do {
        *(undefined4 *)((int)this + uVar6 * 8 + 14000) =
             *(undefined4 *)((int)this + uVar6 * 8 + 0x36b8);
        *(undefined4 *)((int)this + uVar6 * 8 + 0x36b4) =
             *(undefined4 *)((int)this + uVar6 * 8 + 0x36bc);
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x20);
      *(int *)((int)this + 0x2c18) = *(int *)((int)this + 0x2c18) + -1;
      *(undefined4 *)((int)this + 0x37b0) = uVar3;
      *(undefined4 *)((int)this + 0x37b4) = uVar4;
    }
  }
  return;
}

