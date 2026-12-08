/*
 * FUN_180047728 at 180047728
 * undefined __cdecl FUN_180047728(longlong param_1, ulonglong param_2)
 * Address ranges: 180047728-180047923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047728(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar2 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  puVar3 = *(undefined8 **)(lVar2 + 0x2290);
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180049308(puVar3);
    FUN_18005fcd8(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x2288);
  *(undefined8 *)(lVar2 + 0x2290) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180049898(puVar3);
    FUN_18005fcd8(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x2280);
  *(undefined8 *)(lVar2 + 0x2288) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180049898(puVar3);
    FUN_18005fcd8(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x2278);
  *(undefined8 *)(lVar2 + 0x2280) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180049898(puVar3);
    FUN_18005fcd8(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x2270);
  *(undefined8 *)(lVar2 + 0x2278) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180049898(puVar3);
    FUN_18005fcd8(puVar3);
  }
  *(undefined8 *)(lVar2 + 0x2270) = 0;
  if (*(longlong **)(lVar2 + 0x23b8) != (longlong *)0x0) {
    FUN_180048ea8(param_1,*(longlong **)(lVar2 + 0x23b8));
    FUN_180048ea8(param_1,*(longlong **)(lVar2 + 0x23b0));
    FUN_180048ea8(param_1,*(longlong **)(lVar2 + 0x23d8));
    FUN_180048ea8(param_1,*(longlong **)(lVar2 + 0x23c8));
    FUN_180048ea8(param_1,*(longlong **)(lVar2 + 0x23d0));
    FUN_180048ea8(param_1,*(longlong **)(lVar2 + 0x23c0));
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
      FUN_180049a98(lVar4,uVar1,2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
    }
    uVar1 = *(uint *)(lVar2 + 0x23a8);
    if (uVar1 != 0xffffffff) {
      lVar4 = *(longlong *)(lVar2 + 0x2270);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      FUN_180049a98(lVar4,uVar1,2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
    }
    *(undefined4 *)(lVar2 + 0x23a8) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x23ac) = 0xffffffff;
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x908);
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180045010(puVar3);
    FUN_18005fcd8(puVar3);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x910);
  *(undefined8 *)(lVar2 + 0x908) = 0;
  if (puVar3 != (undefined8 *)0x0) {
    FUN_180045010(puVar3);
    FUN_18005fcd8(puVar3);
  }
  *(undefined8 *)(lVar2 + 0x910) = 0;
  return;
}

