/*
 * FUN_140016148 at 140016148
 * bool __cdecl FUN_140016148(undefined8 param_1, undefined8 param_2, char * param_3)
 * Address ranges: 140016148-1400161ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140016148(undefined8 param_1,undefined8 param_2,char *param_3)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  LPSTR lpMultiByteStr;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong extraout_x15;
  undefined1 auVar7 [16];
  
  auVar7 = FUN_140001280();
  lVar1 = extraout_x15 * -0x10;
  uVar6 = 0;
  uVar5 = 0;
  lVar4 = 0x1ffe;
  lpMultiByteStr = &stack0xffffffffffffffe8 + lVar1;
  WideCharToMultiByte(0,0x200,auVar7._8_8_,-1,lpMultiByteStr,0x1ffe,(LPCSTR)0x0,(LPBOOL)0x0);
  FUN_14000fae0((undefined8 *)(&stack0xffffffffffffffd0 + lVar1),auVar7._8_8_,1);
  uVar3 = 0;
  FUN_14000fbf0((longlong)(&stack0xffffffffffffffd0 + lVar1),0,0,(DWORD *)0x0);
  if (param_3 == (char *)0x0) {
    bVar2 = FUN_1400200a0(auVar7._0_8_,(longlong *)(&stack0xffffffffffffffd0 + lVar1));
  }
  else {
    bVar2 = FUN_14001d988(auVar7._0_8_,(longlong *)(&stack0xffffffffffffffd0 + lVar1),param_3,uVar3,
                          (ulonglong)lpMultiByteStr,lVar4,uVar5,uVar6);
  }
  FUN_14000fbb0((undefined8 *)(&stack0xffffffffffffffd0 + lVar1));
  return bVar2;
}

