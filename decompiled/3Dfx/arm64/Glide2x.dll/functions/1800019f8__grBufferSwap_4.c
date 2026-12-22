/*
 * _grBufferSwap@4 at 1800019f8
 * undefined __cdecl _grBufferSwap@4(int param_1)
 * Address ranges: 1800019f8-180001e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grBufferSwap_4(int param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  HWND hWnd;
  longlong *plVar8;
  int local_470;
  uint uStack_46c;
  int local_468;
  undefined4 uStack_464;
  tagMSG tStack_460;
  undefined8 auStack_430 [38];
  undefined1 auStack_2fb [715];
  
                    /* 0x19f8  17  _grBufferSwap@4
                       0x19f8  174  grBufferSwap */
  lVar5 = FUN_180016848();
  if (*(char *)(lVar5 + 100) == '\0') {
    return;
  }
  FUN_180060970((uint *)(lVar5 + 0x60));
  lVar6 = *(longlong *)(lVar5 + 0x30);
  if (*(char *)(lVar6 + 0x857) != '\0') goto LAB_180001b4c;
  if (*(char *)(lVar6 + 0xa0d) == '\0') {
    hWnd = *(HWND *)(*(longlong *)(lVar5 + 0x18) + 0xa0);
    if (hWnd == (HWND)0x0) {
      if ((*(int *)(lVar6 + 0x138) != 0) &&
         (plVar8 = (longlong *)
                   (*(longlong *)(lVar6 + 0x130) + (ulonglong)(*(int *)(lVar6 + 0x138) - 1) * 0x70),
         plVar8 != (longlong *)0x0)) {
        hWnd = (HWND)*plVar8;
      }
      if (hWnd == (HWND)0x0) goto LAB_180001b04;
    }
    iVar4 = PeekMessageW(&tStack_460,hWnd,0x400,0x7fff,1);
    while (iVar4 != 0) {
      if (tStack_460.message == 0x12) {
        PostMessageW(hWnd,0x12,tStack_460.wParam,tStack_460.lParam);
        break;
      }
      TranslateMessage(&tStack_460);
      DispatchMessageW(&tStack_460);
      iVar4 = PeekMessageW(&tStack_460,hWnd,0x400,0x7fff,1);
    }
  }
LAB_180001b04:
  iVar4 = *(int *)(*(longlong *)(lVar5 + 0x30) + 0x138);
  if ((iVar4 != 0) &&
     (puVar1 = (undefined8 *)
               (*(longlong *)(*(longlong *)(lVar5 + 0x30) + 0x130) + (ulonglong)(iVar4 - 1) * 0x70),
     puVar1 != (undefined8 *)0x0)) {
    SendNotifyMessageW((HWND)*puVar1,0x402,0x44454745,0x45474544);
  }
  *(undefined1 *)(*(longlong *)(lVar5 + 0x30) + 0xa0d) = 0;
LAB_180001b4c:
  EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(lVar5 + 0x30) + 0x388));
  if (*(char *)(*(longlong *)(lVar5 + 0x30) + 0x7e9) != '\0') {
    (**(code **)(**(longlong **)(lVar5 + 0x18) + 0x30))();
    (**(code **)(**(longlong **)(lVar5 + 0x18) + 0x20))
              (*(longlong **)(lVar5 + 0x18),*(longlong *)(lVar5 + 0x30) + 0x5dc);
    *(byte *)(lVar5 + 0x98) =
         *(byte *)(*(longlong *)(lVar5 + 0x30) + 0x631) | *(byte *)(lVar5 + 0x98);
    *(undefined1 *)(*(longlong *)(lVar5 + 0x30) + 0x7e9) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(lVar5 + 0x30) + 0x388));
  if (((*(char *)(lVar5 + 0x98) != '\0') && (*(char *)(*(longlong *)(lVar5 + 0x30) + 0x855) != '\0')
      ) && (*(longlong *)(lVar5 + 0x70) != 0)) {
    local_470 = 0;
    uStack_46c = 0;
    local_468 = 0;
    lVar6 = (**(code **)(lVar5 + 0x88))(&local_470,&uStack_46c,&local_468,&uStack_464);
    if (lVar6 != 0) {
      if (*(char *)(lVar5 + 100) != '\0') {
        FUN_180060970((uint *)(lVar5 + 0x60));
        plVar8 = *(longlong **)(lVar5 + 0x18);
        thunk_FUN_180001270(auStack_430,plVar8 + 0x1e,0x135);
        (**(code **)(*plVar8 + 0x1c0))(plVar8,auStack_2fb);
        FUN_180060960((uint *)(lVar5 + 0x60));
      }
      FUN_180018160(lVar5,3,8,1,1,0);
      FUN_180018048(lVar5,3,8,1,1,0,'\0');
      FUN_180017e10(lVar5,1,5,4,0);
      FUN_180017d40(lVar5,0);
      FUN_180017ee8(lVar5,7);
      FUN_1800183f0(lVar5,0);
      FUN_180018250(lVar5,1,0);
      if (*(char *)(lVar5 + 100) != '\0') {
        FUN_180060970((uint *)(lVar5 + 0x60));
        plVar8 = *(longlong **)(lVar5 + 0x18);
        if (*(char *)((longlong)plVar8 + 0x113) != '\x02') {
          (**(code **)(*plVar8 + 400))(plVar8,2);
          *(undefined1 *)(*(longlong *)(lVar5 + 0x18) + 0x113) = 2;
        }
        FUN_180060960((uint *)(lVar5 + 0x60));
      }
      FUN_180017fc8(lVar5,0);
      FUN_180017f58(lVar5,1);
      if (*(char *)(lVar5 + 100) != '\0') {
        FUN_180060970((uint *)(lVar5 + 0x60));
        plVar8 = *(longlong **)(lVar5 + 0x18);
        if (*(char *)((longlong)plVar8 + 0x13d) != '\0') {
          (**(code **)(*plVar8 + 0xe0))(plVar8,0);
          *(undefined1 *)(*(longlong *)(lVar5 + 0x18) + 0x13d) = 0;
        }
        FUN_180060960((uint *)(lVar5 + 0x60));
      }
      if (*(char *)(lVar5 + 100) != '\0') {
        FUN_180060970((uint *)(lVar5 + 0x60));
        plVar8 = *(longlong **)(lVar5 + 0x18);
        if (*(char *)((longlong)plVar8 + 0x13e) != '@') {
          (**(code **)(*plVar8 + 0xd0))(plVar8,0x40);
          *(undefined1 *)(*(longlong *)(lVar5 + 0x18) + 0x13e) = 0x40;
        }
        FUN_180060960((uint *)(lVar5 + 0x60));
      }
      FUN_1800182f0(lVar5,0,0,*(int *)(*(longlong *)(lVar5 + 0x18) + 0xa8),
                    *(int *)(*(longlong *)(lVar5 + 0x18) + 0xac));
      lVar7 = *(longlong *)(lVar5 + 0x18);
      uVar2 = *(int *)(lVar7 + 0xac) - uStack_46c;
      uVar3 = *(int *)(lVar7 + 0xa8) - local_470;
      FUN_180017be0(lVar5,(uint)*(byte *)(lVar7 + 0xf0),uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU),
                    uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU),uStack_464,local_470,uStack_46c,
                    local_468,lVar6,1,1);
      FUN_180017a40(lVar5,auStack_430,0);
    }
  }
  if (4 < param_1) {
    param_1 = 4;
  }
  (**(code **)(**(longlong **)(lVar5 + 0x18) + 0xc0))(*(longlong **)(lVar5 + 0x18),param_1);
  FUN_180060960((uint *)(lVar5 + 0x60));
  return;
}

