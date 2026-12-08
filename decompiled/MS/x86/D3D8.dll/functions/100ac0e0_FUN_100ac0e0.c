/*
 * FUN_100ac0e0 at 100ac0e0
 * undefined __fastcall FUN_100ac0e0(int * param_1)
 * Address ranges: 100ac0e0-100ac3f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x100ac208) */

void __fastcall FUN_100ac0e0(int *param_1)

{
  char cVar1;
  DWORD DVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  BOOL BVar5;
  int iVar6;
  longlong lVar7;
  ULONG_PTR *pUVar8;
  ULONG_PTR *pUVar9;
  ULONG_PTR local_48;
  ULONG_PTR local_44;
  ULONG_PTR local_40;
  ULONG_PTR local_3c;
  LARGE_INTEGER local_38;
  LARGE_INTEGER local_30;
  LARGE_INTEGER local_28;
  LARGE_INTEGER local_20;
  uint local_18;
  int local_14;
  char local_c;
  char cStack_b;
  
  DVar2 = GetCurrentThreadId();
  param_1[0x57] = DVar2;
  QueryPerformanceFrequency(&local_30);
  lVar7 = __allmul(local_30.s.LowPart,local_30.s.HighPart,10000,0);
  local_30 = (LARGE_INTEGER)__alldiv((uint)lVar7,(uint)((ulonglong)lVar7 >> 0x20),10000,0);
  QueryPerformanceCounter(&local_28);
  QueryPerformanceFrequency(&local_20);
  local_20 = (LARGE_INTEGER)
             __alldiv(local_20.s.LowPart * 5,
                      local_20.s.HighPart + (local_20.s.HighPart << 2 | local_20.s.LowPart >> 0x1e)
                      + (uint)CARRY4(local_20.s.LowPart,local_20.s.LowPart * 4),10000,0);
  cVar1 = *(char *)((int)param_1 + 0x16a);
  local_18 = 0;
  local_14 = 0;
  local_c = '\0';
  cStack_b = '\0';
  do {
    if (cVar1 != '\0') {
      return;
    }
    WaitForSingleObject((HANDLE)param_1[0x28],0xffffffff);
    *(undefined1 *)((int)param_1 + 0x169) = 0;
    cVar1 = *(char *)((int)param_1 + 0x169);
    while (cVar1 == '\0') {
      uVar3 = FUN_100ac020((int)param_1);
      if ((char)uVar3 == '\0') {
        if ((char)param_1[0x5a] == '\0') {
          if (*(char *)((int)param_1 + 0x16a) != '\0') {
            return;
          }
          goto LAB_100ac360;
        }
        QueryPerformanceCounter(&local_38);
        if ((longlong)local_30 <
            CONCAT44((local_38.s.HighPart - local_28._4_4_) -
                     (uint)(local_38.s.LowPart < local_28.s.LowPart),
                     local_38.s.LowPart - local_28._0_4_)) {
          pUVar9 = &local_40;
          local_48 = 0;
          pUVar8 = &local_48;
          local_40 = 0;
          pvVar4 = GetCurrentProcess();
          BVar5 = GetProcessAffinityMask(pvVar4,pUVar8,pUVar9);
          if (BVar5 != 0) {
            if ((local_48 & local_48 - 1) == 0) {
              *(undefined1 *)(param_1 + 0x5a) = 0;
              LOCK();
              iVar6 = *param_1;
              if (iVar6 == 0) {
                *param_1 = 1;
                iVar6 = 0;
              }
              UNLOCK();
              while (iVar6 != 0) {
                LOCK();
                iVar6 = *param_1;
                if (iVar6 == 0) {
                  *param_1 = 1;
                  iVar6 = 0;
                }
                UNLOCK();
              }
              uVar3 = FUN_100ac020((int)param_1);
              cVar1 = (char)uVar3;
              while (cVar1 != '\0') {
                uVar3 = FUN_100ac020((int)param_1);
                cVar1 = (char)uVar3;
              }
              *param_1 = 0;
            }
            else if ((local_48 == param_1[0x26]) || (local_c = '\x01', param_1[0x25] == 0)) {
              local_c = '\0';
            }
          }
          local_28.s.LowPart = local_38.s.LowPart;
          local_28.s.HighPart = local_38.s.HighPart;
        }
        if (cStack_b == '\0') {
          cStack_b = '\x01';
          local_18 = local_38.s.LowPart + local_20.s.LowPart;
          local_14 = local_38.s.HighPart + local_20.s.HighPart +
                     (uint)CARRY4(local_38.s.LowPart,local_20.s.LowPart);
        }
        if ((local_14 <= local_38.s.HighPart) &&
           ((local_14 < local_38.s.HighPart || (local_18 <= local_38.s.LowPart)))) {
          if ((char)param_1[0x5a] != '\0') {
            LOCK();
            iVar6 = *param_1;
            if (iVar6 == 0) {
              *param_1 = 1;
              iVar6 = 0;
            }
            UNLOCK();
            if (iVar6 == 0) {
              *(bool *)((int)param_1 + 0x169) = param_1[0x10] == 0;
              *param_1 = 0;
            }
          }
          cStack_b = '\0';
        }
        if (local_c != '\0') {
          SwitchToThread();
        }
      }
      cVar1 = *(char *)((int)param_1 + 0x169);
    }
LAB_100ac3e4:
    cVar1 = *(char *)((int)param_1 + 0x16a);
  } while( true );
LAB_100ac360:
  Sleep(1000);
  pUVar9 = &local_3c;
  local_44 = 0;
  pUVar8 = &local_44;
  local_3c = 0;
  pvVar4 = GetCurrentProcess();
  BVar5 = GetProcessAffinityMask(pvVar4,pUVar8,pUVar9);
  if ((BVar5 == 0) || ((local_44 & local_44 - 1) == 0)) goto LAB_100ac399;
  LOCK();
  iVar6 = *param_1;
  if (iVar6 == 0) {
    *param_1 = 1;
    iVar6 = 0;
  }
  UNLOCK();
  while (iVar6 != 0) {
    LOCK();
    iVar6 = *param_1;
    if (iVar6 == 0) {
      *param_1 = 1;
      iVar6 = 0;
    }
    UNLOCK();
  }
  SetEvent((HANDLE)param_1[0x28]);
  *(undefined1 *)(param_1 + 0x5a) = 1;
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  *param_1 = 0;
  goto LAB_100ac3e4;
LAB_100ac399:
  if (*(char *)((int)param_1 + 0x16a) != '\0') goto LAB_100ac3e4;
  goto LAB_100ac360;
}

