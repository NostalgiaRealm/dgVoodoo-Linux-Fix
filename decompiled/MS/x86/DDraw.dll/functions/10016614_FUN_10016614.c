/*
 * FUN_10016614 at 10016614
 * undefined __thiscall FUN_10016614(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 10016614-10016696
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10016614(void *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_100165a9(this,*(int **)(param_1 + 0xc),param_2,param_3);
  if ((iVar2 != -0x7fffbffb) && (iVar2 < 0)) {
    uVar3 = FUN_10015db6(this);
    if ((char)uVar3 != '\0') {
      (*(code *)**(undefined4 **)this)(param_2,param_3);
      cVar1 = FUN_10050829(*(void **)(*(int *)((int)this + 0x40) + 0x176c0));
      if (cVar1 == '\0') {
        uVar4 = FUN_100530f1(*(void **)(*(int *)((int)this + 0x44) + 0x1344));
      }
      else {
        uVar4 = 0;
      }
      *(undefined8 *)((int)this + 0xe8) = uVar4;
    }
  }
  return;
}

