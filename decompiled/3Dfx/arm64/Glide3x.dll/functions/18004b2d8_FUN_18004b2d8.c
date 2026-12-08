/*
 * FUN_18004b2d8 at 18004b2d8
 * undefined __cdecl FUN_18004b2d8(longlong param_1, ulonglong param_2)
 * Address ranges: 18004b2d8-18004b4d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b2d8(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar2 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  puVar3 = *(undefined8 **)(lVar2 + 0x2290);
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18004ceb8(puVar3);
    FUN_180063830(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x2288);
  *(undefined8 *)(lVar2 + 0x2290) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18004d448(puVar3);
    FUN_180063830(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x2280);
  *(undefined8 *)(lVar2 + 0x2288) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18004d448(puVar3);
    FUN_180063830(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x2278);
  *(undefined8 *)(lVar2 + 0x2280) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18004d448(puVar3);
    FUN_180063830(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x2270);
  *(undefined8 *)(lVar2 + 0x2278) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18004d448(puVar3);
    FUN_180063830(puVar3);
  }
  *(undefined8 *)(lVar2 + 0x2270) = 0;
  if (*(longlong **)(lVar2 + 0x23b8) != (longlong *)0x0) {
    FUN_18004ca58(param_1,*(longlong **)(lVar2 + 0x23b8));
    FUN_18004ca58(param_1,*(longlong **)(lVar2 + 0x23b0));
    FUN_18004ca58(param_1,*(longlong **)(lVar2 + 0x23d8));
    FUN_18004ca58(param_1,*(longlong **)(lVar2 + 0x23c8));
    FUN_18004ca58(param_1,*(longlong **)(lVar2 + 0x23d0));
    FUN_18004ca58(param_1,*(longlong **)(lVar2 + 0x23c0));
    uVar1 = *(uint *)(lVar2 + 0x23ac);
    *(undefined8 *)(lVar2 + 0x23b0) = 0;
    *(undefined8 *)(lVar2 + 0x23b8) = 0;
    *(undefined8 *)(lVar2 + 0x23d0) = 0;
    *(undefined8 *)(lVar2 + 0x23d8) = 0;
    *(undefined8 *)(lVar2 + 0x23c0) = 0;
    *(undefined8 *)(lVar2 + 0x23c8) = 0;
    if (uVar1 != 0xffffffff) {
      lVar4 = *(longlong *)(lVar2 + 0x2278);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      FUN_18004d648(lVar4,uVar1,2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
    }
    uVar1 = *(uint *)(lVar2 + 0x23a8);
    if (uVar1 != 0xffffffff) {
      lVar4 = *(longlong *)(lVar2 + 0x2270);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      FUN_18004d648(lVar4,uVar1,2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
    }
    *(undefined4 *)(lVar2 + 0x23a8) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x23ac) = 0xffffffff;
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x908);
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180048bc0(puVar3);
    FUN_180063830(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x910);
  *(undefined8 *)(lVar2 + 0x908) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180048bc0(puVar3);
    FUN_180063830(puVar3);
  }
  *(undefined8 *)(lVar2 + 0x910) = 0;
  return;
}

