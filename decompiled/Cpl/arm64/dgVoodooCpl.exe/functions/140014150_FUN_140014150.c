/*
 * FUN_140014150 at 140014150
 * undefined __cdecl FUN_140014150(longlong param_1, ulonglong param_2, short * param_3)
 * Address ranges: 140014150-1400141cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140014150(longlong param_1,ulonglong param_2,short *param_3)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  longlong *plVar3;
  short asStack_150 [160];
  
  if (*(char *)(param_1 + 0x478) == '\0') {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x10) + (param_2 & 0xffffffff) * 0x28 + 8);
    (**(code **)(*plVar3 + 0x50))(plVar3,asStack_150);
    FUN_140026138(param_3,asStack_150);
  }
  else {
    pwVar1 = param_3 + 4;
    pwVar1[0] = L'o';
    pwVar1[1] = L's';
    pwVar1[2] = L'o';
    pwVar1[3] = L'f';
    param_3[0] = L'M';
    param_3[1] = L'i';
    param_3[2] = L'c';
    param_3[3] = L'r';
    pwVar1 = param_3 + 8;
    pwVar2 = param_3 + 0xc;
    pwVar2[0] = L's';
    pwVar2[1] = L'i';
    pwVar2[2] = L'c';
    pwVar2[3] = L' ';
    pwVar1[0] = L't';
    pwVar1[1] = L' ';
    pwVar1[2] = L'B';
    pwVar1[3] = L'a';
    pwVar1 = param_3 + 0x10;
    pwVar2 = param_3 + 0x14;
    pwVar2[0] = L'e';
    pwVar2[1] = L'r';
    pwVar2[2] = L' ';
    pwVar2[3] = L'D';
    pwVar1[0] = L'R';
    pwVar1[1] = L'e';
    pwVar1[2] = L'n';
    pwVar1[3] = L'd';
    pwVar1 = param_3 + 0x18;
    pwVar1[0] = L'r';
    pwVar1[1] = L'i';
    pwVar1[2] = L'v';
    pwVar1[3] = L'e';
    (param_3 + 0x1c)[0] = L'r';
    (param_3 + 0x1c)[1] = L'\0';
  }
  return;
}

