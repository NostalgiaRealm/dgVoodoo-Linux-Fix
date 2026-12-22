/*
 * FUN_10005c21 at 10005c21
 * undefined __thiscall FUN_10005c21(void * this, uint param_1, int * param_2, int * param_3)
 * Address ranges: 10005c21-10005e7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_10005c21(void *this,uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int local_10;
  int local_c;
  byte local_5;
  
  uVar4 = param_1;
  piVar9 = (int *)0x0;
  local_10 = 0;
  pvVar6 = (void *)0x0;
  local_c = 0;
  param_1 = 0;
  local_5 = 0;
  if (param_2 == (int *)0x0) {
    if (param_3 != (int *)0x0) {
      local_10 = param_3[0x25];
      local_c = param_3[0x2a];
      param_1 = param_3[0x2c];
      pvVar6 = (void *)(param_3[5] + -0x58e0);
      piVar9 = param_3;
      if (param_3[5] == 0) {
        pvVar6 = (void *)0x0;
      }
    }
  }
  else {
    local_10 = param_2[0x11];
    local_c = param_2[0x16];
    param_1 = param_2[0x18];
    pvVar6 = (void *)(param_2[5] + -0x58e0);
    if (param_2[5] == 0) {
      pvVar6 = (void *)0x0;
    }
    local_5 = *(byte *)(param_2 + 0x15) & 1;
    piVar9 = param_2;
  }
  if (((param_1 != 3) &&
      (((param_1 != 2 || (*(int *)((int)this + 0xb04) == 3)) && (pvVar6 == (void *)0x0)))) ||
     (pvVar6 == this)) {
    if (*(char *)((int)this + 0x220) == '\0') {
      if (piVar9 != *(int **)((int)this + uVar4 * 4 + 0xf94)) {
        bVar3 = false;
        if (piVar9 == (int *)0x0) {
          local_10 = 0;
        }
        else {
          if ((local_c == 0x28) || (bVar3 = false, local_c == 0x29)) {
            bVar3 = true;
          }
          (**(code **)(*piVar9 + 4))();
          piVar9[0xb] = piVar9[0xb] | 1 << (uVar4 & 0x1f);
        }
        (**(code **)(**(int **)((int)this + 0x14) + 0x6c))(uVar4,0,local_10,0,0,0,0);
        iVar8 = *(int *)((int)this + uVar4 * 4 + 0xf94);
        if (iVar8 != 0) {
          *(uint *)(iVar8 + 0x2c) = *(uint *)(iVar8 + 0x2c) & ~(1 << (uVar4 & 0x1f));
          (**(code **)(**(int **)((int)this + uVar4 * 4 + 0xf94) + 8))();
        }
        *(int **)((int)this + uVar4 * 4 + 0xf94) = piVar9;
        *(uint *)((int)this + 0xa04) =
             *(uint *)((int)this + 0xa04) |
             (uint)((piVar9 != (int *)0x0) != (bool)*(char *)(uVar4 + 0x9c4 + (int)this)) <<
             ((byte)uVar4 & 0x1f);
        *(bool *)(uVar4 + 0x9c4 + (int)this) = piVar9 != (int *)0x0;
        if (bVar3) {
          uVar5 = *(uint *)((int)this + 0x58a8) | 1 << (uVar4 & 0x1f);
          uVar7 = *(uint *)((int)this + 0x58a4) | 1 << (uVar4 & 0x1f);
        }
        else {
          uVar5 = *(uint *)((int)this + 0x58a8) & ~(1 << (uVar4 & 0x1f));
          uVar7 = *(uint *)((int)this + 0x58a4) & ~(1 << (uVar4 & 0x1f));
        }
        *(uint *)((int)this + 0x58a8) = uVar5;
        *(byte *)((int)this + 0xa00) = *(byte *)((int)this + 0xa00) | local_5;
        *(uint *)((int)this + 0x58a4) = uVar7;
        *(undefined1 *)(uVar4 + 0x9cc + (int)this) = 0;
        iVar8 = *(int *)((int)this + uVar4 * 4 + 0xf94);
        if ((iVar8 == 0) || (*(char *)(iVar8 + 0x32) == '\0')) {
          iVar8 = 0;
        }
        else {
          iVar8 = 1;
        }
        *(uint *)((int)this + 0xa08) =
             iVar8 << ((byte)uVar4 & 0x1f) | *(uint *)((int)this + 0xa08) & ~(1 << (uVar4 & 0x1f));
      }
    }
    else {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
      }
      iVar8 = *(int *)(*(int *)((int)this + 0x210) + *(int *)((int)this + 0x21c) * 4);
      piVar1 = *(int **)(iVar8 + 0x49b4 + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
      *(int **)(iVar8 + 0x49b4 + uVar4 * 4) = piVar9;
      pbVar2 = (byte *)(iVar8 + 0x9390 + (uVar4 >> 5) * 4 + ((int)(uVar4 & 0x1f) >> 3));
      *pbVar2 = *pbVar2 | '\x01' << (uVar4 & 7);
    }
  }
  return;
}

