/*
 * FUN_1001ba11 at 1001ba11
 * undefined __thiscall FUN_1001ba11(void * this, uint * param_1)
 * Address ranges: 1001ba11-1001bab4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001ba11(void *this,uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_8;
  
  local_8 = 0;
  do {
    uVar5 = (*(int *)((int)this + 0x38) + 1 + local_8) % 7;
    uVar1 = *(uint *)((int)this + uVar5 * 0x10 + 0x40);
    iVar4 = *(int *)((int)this + uVar5 * 0x10 + 0x44);
    if (uVar1 != 0 || iVar4 != 0) {
      if (((iVar4 <= (int)param_1[1]) &&
          (((iVar4 < (int)param_1[1] || (uVar1 <= *param_1)) &&
           (*(int *)((int)this + 0xb4) <= iVar4)))) &&
         ((*(int *)((int)this + 0xb4) < iVar4 || (*(uint *)((int)this + 0xb0) < uVar1)))) {
        iVar4 = 6;
        iVar3 = 0x60;
        do {
          puVar6 = (undefined4 *)((int)this + iVar3 + 0xa0);
          puVar7 = (undefined4 *)((int)this + iVar3 + 0xb0);
          iVar3 = iVar3 + -0x10;
          *puVar7 = *puVar6;
          puVar7[1] = puVar6[1];
          puVar7[2] = puVar6[2];
          puVar7[3] = puVar6[3];
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        uVar2 = *(undefined4 *)((int)this + uVar5 * 0x10 + 0x40);
        *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + uVar5 * 0x10 + 0x44);
        *(undefined4 *)((int)this + 0xb0) = uVar2;
        *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)((int)this + uVar5 * 0x10 + 0x48);
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 7);
  return;
}

