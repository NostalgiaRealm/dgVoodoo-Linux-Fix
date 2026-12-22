/*
 * FUN_10017307 at 10017307
 * undefined __thiscall FUN_10017307(void * this, char param_1)
 * Address ranges: 10017307-10017388
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10017307(void *this,char param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  
  piVar1 = (int *)((int)this + 0x3188);
  puVar2 = (uint *)((int)this + 0x322c);
  if (*(char *)((int)this + 0x3236) != '\0') {
    *(undefined4 *)((int)this + 0x31dc) = 0xffffffff;
    *(undefined4 *)((int)this + 0x31ec) = 2;
    uVar3 = FUN_10038752((void *)(*piVar1 + 0x1680),(uint *)((int)this + 0x31bc));
    *puVar2 = uVar3;
    if (*(char *)((int)this + 0x3236) != '\0') goto LAB_1001735d;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_1001735d:
  FUN_1003dec4(*(int *)(*piVar1 + 0x1344),*puVar2);
  FUN_1003d994(*(void **)(*piVar1 + 0x1344),*puVar2);
  *(undefined1 *)((int)this + 0x3236) = 0;
  return;
}

