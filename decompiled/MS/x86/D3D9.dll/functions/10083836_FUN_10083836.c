/*
 * FUN_10083836 at 10083836
 * undefined __thiscall FUN_10083836(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 10083836-100838b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10083836(void *this,int param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = FUN_100837cb(this,*(int **)(param_1 + 0xc),param_2,param_3);
  if ((iVar3 != -0x7fffbffb) && (iVar3 < 0)) {
    bVar1 = FUN_10083015(this);
    if (bVar1) {
      (*(code *)**(undefined4 **)this)(param_2,param_3);
      cVar2 = FUN_100c244c(*(void **)(*(int *)((int)this + 0x40) + 0x176c0));
      if (cVar2 == '\0') {
        uVar4 = FUN_100bbe25(*(int *)(*(int *)((int)this + 0x44) + 0x1344));
      }
      else {
        uVar4 = 0;
      }
      *(undefined8 *)((int)this + 0xe8) = uVar4;
    }
  }
  return;
}

