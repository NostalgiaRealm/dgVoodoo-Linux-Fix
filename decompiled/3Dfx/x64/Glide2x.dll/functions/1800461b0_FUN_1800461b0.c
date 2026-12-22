/*
 * FUN_1800461b0 at 1800461b0
 * undefined __fastcall FUN_1800461b0(longlong param_1)
 * Address ranges: 1800461b0-1800461ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800461b0(longlong param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x674);
  *(undefined1 *)(param_1 + 0x674) = 0;
  iVar2 = (-(uint)(cVar1 != '\0') & 7) + 1 + *(int *)(param_1 + 0x678);
  *(int *)(param_1 + 0x678) = iVar2;
  if (((*(int *)(param_1 + 0x680) <= iVar2) && (*(longlong *)(param_1 + 0xb10) != 0)) &&
     (*(int *)(param_1 + 0x684) == 0)) {
    FUN_1800466e4(param_1 + 8,'\0');
  }
  return;
}

