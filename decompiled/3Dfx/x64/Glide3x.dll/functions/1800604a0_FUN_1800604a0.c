/*
 * FUN_1800604a0 at 1800604a0
 * undefined __fastcall FUN_1800604a0(int * param_1)
 * Address ranges: 1800604a0-18006073e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800604a0(int *param_1)

{
  int iVar1;
  char cVar2;
  DWORD DVar3;
  BOOL BVar4;
  undefined8 uVar5;
  HANDLE pvVar6;
  bool bVar7;
  ULONG_PTR local_res8;
  LARGE_INTEGER local_res10;
  ULONG_PTR local_res18;
  ULONG_PTR local_res20;
  ULONG_PTR local_68;
  LARGE_INTEGER local_60;
  LARGE_INTEGER local_58;
  LARGE_INTEGER local_50;
  longlong local_48;
  char local_38;
  char cStack_37;
  
  DVar3 = GetCurrentThreadId();
  param_1[0x8d] = DVar3;
  QueryPerformanceFrequency(&local_60);
  local_60.QuadPart = (local_60.QuadPart * 10000) / 10000;
  QueryPerformanceCounter(&local_58);
  QueryPerformanceFrequency(&local_50);
  local_48 = 0;
  local_38 = '\0';
  cStack_37 = '\0';
  local_50.QuadPart = (local_50.QuadPart * 5) / 10000;
  cVar2 = *(char *)((longlong)param_1 + 0x242);
  do {
    if (cVar2 != '\0') {
      return;
    }
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x30),0xffffffff);
    *(undefined1 *)((longlong)param_1 + 0x241) = 0;
    cVar2 = *(char *)((longlong)param_1 + 0x241);
    while (cVar2 == '\0') {
      uVar5 = FUN_180060740((longlong)param_1);
      if ((char)uVar5 == '\0') {
        if ((char)param_1[0x90] == '\0') {
          if (*(char *)((longlong)param_1 + 0x242) == '\0') goto LAB_1800606b0;
          break;
        }
        QueryPerformanceCounter(&local_res10);
        if (local_60.QuadPart < local_res10.QuadPart - (longlong)local_58) {
          local_res8 = 0;
          local_res20 = 0;
          pvVar6 = GetCurrentProcess();
          BVar4 = GetProcessAffinityMask(pvVar6,&local_res8,&local_res20);
          if (BVar4 != 0) {
            if ((local_res8 & local_res8 - 1) == 0) {
              *(undefined1 *)(param_1 + 0x90) = 0;
              LOCK();
              bVar7 = *param_1 == 0;
              if (bVar7) {
                *param_1 = 1;
              }
              UNLOCK();
              while (!bVar7) {
                LOCK();
                bVar7 = *param_1 == 0;
                if (bVar7) {
                  *param_1 = 1;
                }
                UNLOCK();
              }
              uVar5 = FUN_180060740((longlong)param_1);
              cVar2 = (char)uVar5;
              while (cVar2 != '\0') {
                uVar5 = FUN_180060740((longlong)param_1);
                cVar2 = (char)uVar5;
              }
              *param_1 = 0;
            }
            else if ((local_res8 == *(ulonglong *)(param_1 + 0x2c)) ||
                    (local_38 = '\x01', *(longlong *)(param_1 + 0x2a) == 0)) {
              local_38 = '\0';
            }
          }
          local_58.s = local_res10.s;
        }
        if (cStack_37 == '\0') {
          local_48 = local_50.QuadPart + local_res10.QuadPart;
          cStack_37 = '\x01';
        }
        if (local_48 <= local_res10.QuadPart) {
          if ((char)param_1[0x90] != '\0') {
            LOCK();
            iVar1 = *param_1;
            if (iVar1 == 0) {
              *param_1 = 1;
            }
            UNLOCK();
            if (iVar1 == 0) {
              *(bool *)((longlong)param_1 + 0x241) = param_1[0x10] == 0;
              *param_1 = 0;
            }
          }
          cStack_37 = '\0';
        }
        if (local_38 != '\0') {
          SwitchToThread();
        }
      }
      cVar2 = *(char *)((longlong)param_1 + 0x241);
    }
LAB_180060727:
    cVar2 = *(char *)((longlong)param_1 + 0x242);
  } while( true );
LAB_1800606b0:
  Sleep(1000);
  local_res18 = 0;
  local_68 = 0;
  pvVar6 = GetCurrentProcess();
  BVar4 = GetProcessAffinityMask(pvVar6,&local_res18,&local_68);
  if ((BVar4 == 0) || ((local_res18 & local_res18 - 1) == 0)) goto LAB_1800606eb;
  LOCK();
  bVar7 = *param_1 == 0;
  if (bVar7) {
    *param_1 = 1;
  }
  UNLOCK();
  while (!bVar7) {
    LOCK();
    bVar7 = *param_1 == 0;
    if (bVar7) {
      *param_1 = 1;
    }
    UNLOCK();
  }
  SetEvent(*(HANDLE *)(param_1 + 0x30));
  *(undefined1 *)(param_1 + 0x90) = 1;
  *(undefined1 *)((longlong)param_1 + 0x241) = 0;
  *param_1 = 0;
  goto LAB_180060727;
LAB_1800606eb:
  if (*(char *)((longlong)param_1 + 0x242) != '\0') goto LAB_180060727;
  goto LAB_1800606b0;
}

