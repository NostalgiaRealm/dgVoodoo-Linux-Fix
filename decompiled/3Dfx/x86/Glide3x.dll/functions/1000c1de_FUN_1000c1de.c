/*
 * FUN_1000c1de at 1000c1de
 * undefined __thiscall FUN_1000c1de(void * this, char param_1)
 * Address ranges: 1000c1de-1000c23e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000c1de(void *this,char param_1)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x2c6b) != '\0') {
    piVar1 = *(int **)(*(int *)((int)this + 0x3308) + 4);
    (**(code **)(*piVar1 + 0x70))
              (piVar1,*(undefined4 *)((int)this + *(int *)((int)this + 0x2ad8) * 8 + 0x3338));
    piVar1 = *(int **)(*(int *)((int)this + 0x3308) + 4);
    (**(code **)(*piVar1 + 0x70))
              (piVar1,*(undefined4 *)((int)this + *(int *)((int)this + 0x2ad8) * 8 + 0x333c));
    *(int *)((int)this + 0x2ad8) = *(int *)((int)this + 0x2ad8) + 1;
    if (param_1 != '\0') {
      FUN_1000c056(this,'\x01');
    }
  }
  return;
}

