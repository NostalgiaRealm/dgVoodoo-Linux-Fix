/*
 * FUN_180006aec at 180006aec
 * ulonglong __fastcall FUN_180006aec(ulonglong * param_1, uint param_2)
 * Address ranges: 180006aec-180006b97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180006aec(ulonglong *param_1,uint param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char cVar5;
  
  uVar4 = (ulonglong)param_2;
  uVar1 = *param_1;
  uVar3 = 0;
  lVar2 = *(longlong *)(uVar1 + 0x1338 + uVar4 * 8);
  if ((*(int *)(lVar2 + 0x20) == 3) || (*(int *)(lVar2 + 0x20) == 5)) {
    uVar3 = *(ulonglong *)(lVar2 + 0x58);
  }
  if (uVar3 != 0) {
    if ((((uVar3 == param_1[1]) || (uVar3 == param_1[2])) || (uVar3 == param_1[3])) ||
       ((uVar3 == param_1[4] || (cVar5 = '\0', uVar3 == param_1[5])))) {
      cVar5 = '\x01';
    }
    if (*(char *)(uVar1 + 0xcd0 + uVar4) != cVar5) {
      (**(code **)(**(longlong **)(uVar1 + 0x28) + 0xd8))();
      uVar3 = *param_1;
      *(char *)(uVar3 + 0xcd0 + uVar4) = cVar5;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

