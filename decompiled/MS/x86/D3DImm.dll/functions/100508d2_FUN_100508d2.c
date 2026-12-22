/*
 * FUN_100508d2 at 100508d2
 * uint __thiscall FUN_100508d2(void * this, uint * param_1)
 * Address ranges: 100508d2-10050a1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100508d2(void *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  void *pvVar7;
  uint local_40 [5];
  undefined4 local_2c;
  undefined4 local_28;
  uint local_c;
  void *local_8;
  
  local_c = 0;
  puVar5 = param_1;
  puVar6 = local_40;
  local_8 = this;
  for (iVar2 = 0xd; pvVar7 = local_8, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((local_40[0] != 0x55) && (local_40[0] != 0xd5)) {
    local_2c = 0;
  }
  if ((int)local_40[0] < 0x80) {
    local_28 = 1;
  }
  iVar2 = FUN_10050aa9(local_8,local_40);
  if (iVar2 != 0) {
    uVar3 = 0xffffffff;
    uVar4 = 0;
    do {
      iVar1 = uVar4 * 0x24;
      if (*(int *)(iVar2 + 0x1c + iVar1) == 0) {
        if (uVar3 == 0xffffffff) {
          uVar3 = uVar4;
        }
      }
      else {
        pvVar7 = local_8;
        if ((((param_1[4] == *(uint *)(iVar2 + iVar1)) &&
             (param_1[7] == *(uint *)(iVar2 + 4 + iVar1))) &&
            (param_1[9] == *(uint *)(iVar2 + 0xc + iVar1))) &&
           (param_1[0xc] == *(uint *)(iVar2 + 0x14 + iVar1))) goto LAB_10050992;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x14);
    if (uVar4 == 0x14) {
      if (uVar3 == 0xffffffff) {
        uVar3 = 0;
        do {
          if (*(char *)(iVar2 + 0x20 + uVar3 * 0x24) == '\0') goto LAB_100509c3;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0x14);
      }
      else {
LAB_100509c3:
        puVar5 = (uint *)(uVar3 * 0x24 + iVar2);
        *puVar5 = param_1[4];
        puVar5[1] = param_1[7];
        puVar5[2] = param_1[8];
        puVar5[3] = param_1[9];
        puVar5[4] = param_1[10];
        puVar5[5] = param_1[0xc];
        puVar5[6] = param_1[0xb];
        if (puVar5[7] != 0) {
          FUN_1004fb72(*(void **)((int)pvVar7 + 0xc),*(int *)((int)pvVar7 + 0x10),(int *)puVar5[7]);
        }
        local_c = FUN_1004fd4c(*(void **)((int)pvVar7 + 0xc),*(int *)((int)pvVar7 + 0x10),param_1);
        *(undefined1 *)(puVar5 + 8) = 1;
        puVar5[7] = local_c;
      }
    }
    else {
LAB_10050992:
      local_c = *(uint *)(uVar4 * 0x24 + 0x1c + iVar2);
      *(undefined1 *)(uVar4 * 0x24 + 0x20 + iVar2) = 1;
    }
  }
  return local_c;
}

