/*
 * FUN_1008342d at 1008342d
 * undefined __thiscall FUN_1008342d(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 1008342d-100834af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008342d(void *this,int param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = FUN_100833c2(this,*(int **)(param_1 + 0xc),param_2,param_3);
  if ((iVar3 != -0x7fffbffb) && (iVar3 < 0)) {
    bVar1 = FUN_10082b65(this);
    if (bVar1) {
      (*(code *)**(undefined4 **)this)(param_2,param_3);
      cVar2 = FUN_100c1b94(*(void **)(*(int *)((int)this + 0x40) + 0x176c0));
      if (cVar2 == '\0') {
        uVar4 = FUN_100bb54b(*(int *)(*(int *)((int)this + 0x44) + 0x1344));
      }
      else {
        uVar4 = 0;
      }
      *(undefined8 *)((int)this + 0xe8) = uVar4;
    }
  }
  return;
}

