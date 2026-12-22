/*
 * FUN_1000f005 at 1000f005
 * undefined4 __thiscall FUN_1000f005(void * this, int param_1)
 * Address ranges: 1000f005-1000f2f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000f005(void *this,int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if ((*(byte *)((int)this + 0x2d0c) & 2) != 0) {
    *(undefined4 *)((int)this + 0x2c2c) = 1;
    if (param_1 == 0) {
      *(undefined4 *)((int)this + 0x2e54) = 1;
      *(undefined4 *)((int)this + 0x2c38) = 2;
      *(undefined4 *)((int)this + 0x2c48) = 2;
      *(undefined4 *)((int)this + 0x2c40) = 8;
      *(undefined4 *)((int)this + 0x2c3c) = 3;
      *(undefined4 *)((int)this + 0x2c50) = 8;
      *(undefined4 *)((int)this + 0x2c28) =
           *(undefined4 *)(&DAT_10057a48 + *(int *)((int)this + 0x2d3c) * 4);
      *(undefined4 *)((int)this + 0x2d10) = *(undefined4 *)((int)this + 0x2ddc);
      *(undefined4 *)((int)this + 0x2d18) = *(undefined4 *)((int)this + 0x2de8);
      *(undefined4 *)((int)this + 0x2d14) = *(undefined4 *)((int)this + 0x2c24);
      *(uint *)((int)this + 0x2d1c) = (uint)*(byte *)((int)this + 0x2c7c);
      *(undefined4 *)((int)this + 0x2c24) = 0;
      *(undefined4 *)((int)this + 0x2de8) = 0;
      *(undefined1 *)((int)this + 0x2c7c) = 0;
      *(undefined4 *)((int)this + 0x2c4c) = 3;
      *(undefined4 *)((int)this + 0x2c54) = 1;
      *(undefined2 *)((int)this + 0x2c30) = 0xffff;
      *(undefined4 *)((int)this + 0x2ddc) = 0xff0004;
      *(undefined1 *)((int)this + 0x3650) = 1;
      *(undefined2 *)((int)this + 0x2da8) = 0x101;
      return 1;
    }
    *(undefined4 *)((int)this + 0x2c38) = 1;
    *(undefined4 *)((int)this + 0x2c3c) = 1;
    *(undefined4 *)((int)this + 0x2c48) = 1;
    *(undefined4 *)((int)this + 0x2c4c) = 1;
    *(undefined4 *)((int)this + 0x2c24) = *(undefined4 *)((int)this + 0x2d14);
    *(undefined1 *)((int)this + 0x2c7c) = *(undefined1 *)((int)this + 0x2d1c);
    *(undefined4 *)((int)this + 0x2ddc) = *(undefined4 *)((int)this + 0x2d10);
    *(undefined4 *)((int)this + 0x2de8) = *(undefined4 *)((int)this + 0x2d18);
    *(undefined4 *)((int)this + 0x2e54) = 0;
    *(undefined4 *)((int)this + 0x2c40) = 3;
    param_1 = param_1 + -1;
    *(undefined4 *)((int)this + 0x2c50) = 3;
    *(undefined4 *)((int)this + 0x2c28) = 8;
    *(undefined1 *)((int)this + 0x3650) = 1;
    *(undefined1 *)((int)this + 0x2da8) = 1;
    *(undefined1 *)((int)this + 0x2da9) = 1;
  }
  iVar1 = 0;
  if ((*(byte *)((int)this + 0x2d0c) & 1) != 0) {
    if (param_1 == 0) {
      iVar1 = *(int *)((int)this + 0x2e4c);
      uVar2 = uVar3;
      if ((iVar1 != 0) && (*(int *)((int)this + 0x2c60) != 0)) {
        *(int *)((int)this + 0x2d10) = iVar1;
        uVar2 = 1;
        *(undefined4 *)((int)this + 0x2d14) = *(undefined4 *)((int)this + 0x2c6c);
        *(undefined4 *)((int)this + 0x2d18) = *(undefined4 *)((int)this + 0x2c78);
        *(undefined4 *)((int)this + 0x2d1c) = *(undefined4 *)((int)this + 0x2c64);
        *(undefined4 *)((int)this + 0x2d20) = *(undefined4 *)((int)this + 0x2c70);
        *(undefined4 *)((int)this + 0x2d24) = *(undefined4 *)((int)this + 0x2c74);
        *(undefined4 *)((int)this + 0x2d28) = *(undefined4 *)((int)this + 0x2ddc);
        *(undefined4 *)((int)this + 0x2d2c) = *(undefined4 *)((int)this + 0x2c24);
        iVar1 = *(int *)((int)this + 0x2de8);
        *(undefined4 *)((int)this + 0x2e4c) = 0;
        *(undefined4 *)((int)this + 0x2c6c) = 1;
        *(undefined4 *)((int)this + 0x2c78) = 1;
        *(undefined4 *)((int)this + 0x2c64) = 1;
        *(undefined4 *)((int)this + 0x2c68) = 3;
        *(undefined4 *)((int)this + 0x2c70) = 1;
        *(undefined4 *)((int)this + 0x2c74) = 2;
        *(undefined4 *)((int)this + 0x2ddc) = 0xff0004;
        *(undefined4 *)((int)this + 0x2c24) = 0;
        *(int *)((int)this + 0x2d30) = iVar1;
        *(undefined4 *)((int)this + 0x2de8) = 0;
      }
    }
    else {
      if (param_1 != 1) goto LAB_1000f2eb;
      *(undefined4 *)((int)this + 0x2e4c) = *(undefined4 *)((int)this + 0x2d10);
      *(undefined4 *)((int)this + 0x2c6c) = *(undefined4 *)((int)this + 0x2d14);
      *(undefined4 *)((int)this + 0x2c78) = *(undefined4 *)((int)this + 0x2d18);
      *(undefined4 *)((int)this + 0x2c64) = *(undefined4 *)((int)this + 0x2d1c);
      *(undefined4 *)((int)this + 0x2c70) = *(undefined4 *)((int)this + 0x2d20);
      *(undefined4 *)((int)this + 0x2c74) = *(undefined4 *)((int)this + 0x2d24);
      *(undefined4 *)((int)this + 0x2c24) = *(undefined4 *)((int)this + 0x2d2c);
      *(undefined4 *)((int)this + 0x2de8) = *(undefined4 *)((int)this + 0x2d30);
      iVar1 = *(int *)((int)this + 0x2d28);
      *(undefined4 *)((int)this + 0x2c68) = 2;
      *(int *)((int)this + 0x2ddc) = iVar1;
      uVar2 = uVar3;
    }
    *(undefined2 *)((int)this + 0x2da8) = 0x101;
    *(undefined1 *)((int)this + 0x3650) = 1;
  }
LAB_1000f2eb:
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar2);
}

