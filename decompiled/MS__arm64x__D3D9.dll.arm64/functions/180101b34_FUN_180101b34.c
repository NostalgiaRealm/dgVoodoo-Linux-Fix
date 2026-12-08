/*
 * FUN_180101b34 at 180101b34
 * undefined FUN_180101b34(void)
 * Address ranges: 180101b34-180101f03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180101b34(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *unaff_x19;
  longlong *plVar4;
  ulonglong in_stack_00000010;
  longlong in_stack_00000018;
  ulonglong in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  longlong in_stack_00000038;
  longlong in_stack_00000040;
  longlong in_stack_00000048;
  longlong in_stack_00000050;
  char cStack0000000000000060;
  char cStack0000000000000061;
  
  do {
    (*__imp_KERNEL32_dll_WaitForSingleObject)(*(undefined8 *)(unaff_x19 + 0x30),0xffffffff);
    *(undefined1 *)((longlong)unaff_x19 + 0x241) = 0;
    cVar1 = *(char *)((longlong)unaff_x19 + 0x241);
    while (cVar1 == '\0') {
      plVar4 = *(longlong **)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x32);
      if (*plVar4 == 0) {
        if (unaff_x19[0x8e] == unaff_x19[0x8f]) {
          if (*(char *)(unaff_x19 + 0x90) == '\0') {
            if (*(char *)((longlong)unaff_x19 + 0x242) == '\0') goto LAB_180101e58;
            break;
          }
          (*__imp_KERNEL32_dll_QueryPerformanceCounter)(&stack0x00000018);
          if (in_stack_00000038 < in_stack_00000018 - in_stack_00000040) {
            in_stack_00000010 = 0;
            in_stack_00000028 = 0;
            uVar3 = (*__imp_KERNEL32_dll_GetCurrentProcess)();
            iVar2 = (*__imp_KERNEL32_dll_GetProcessAffinityMask)
                              (uVar3,&stack0x00000010,&stack0x00000028);
            if (iVar2 != 0) {
              if ((in_stack_00000010 - 1 & in_stack_00000010) != 0) {
                if ((in_stack_00000010 == *(ulonglong *)(unaff_x19 + 0x2c)) ||
                   (*(longlong *)(unaff_x19 + 0x2a) == 0)) {
                  cStack0000000000000060 = '\0';
                  in_stack_00000040 = in_stack_00000018;
                }
                else {
                  cStack0000000000000060 = '\x01';
                  in_stack_00000040 = in_stack_00000018;
                }
                goto LAB_180101dbc;
              }
              *(undefined1 *)(unaff_x19 + 0x90) = 0;
              iVar2 = FUN_180001510();
              while (iVar2 != 0) {
                DataMemoryBarrier(2,2);
                Yield();
                iVar2 = FUN_180001510();
              }
              while( true ) {
                while( true ) {
                  plVar4 = *(longlong **)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x32);
                  if (*plVar4 == 0) break;
                  (*(code *)*plVar4)(plVar4 + 2);
                  *(longlong *)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x32) =
                       (longlong)plVar4 + plVar4[1] + 0x10;
                  iVar2 = FUN_180001590(unaff_x19 + 0x10);
                  if (iVar2 == 0) {
                    (**(code **)(unaff_x19 + 0x24))(unaff_x19 + 0x10);
                  }
                }
                if (unaff_x19[0x8e] == unaff_x19[0x8f]) break;
                (*__imp_KERNEL32_dll_SetEvent)
                          (*(undefined8 *)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x3a)
                          );
                unaff_x19[0x8e] = unaff_x19[0x8e] + 1 & 7;
                *(undefined8 *)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x32) =
                     *(undefined8 *)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x36);
              }
              *unaff_x19 = 0;
            }
            in_stack_00000040 = in_stack_00000018;
          }
LAB_180101dbc:
          if (cStack0000000000000061 == '\0') {
            cStack0000000000000061 = '\x01';
            in_stack_00000050 = in_stack_00000018 + in_stack_00000048;
          }
          if (in_stack_00000050 <= in_stack_00000018) {
            if ((*(char *)(unaff_x19 + 0x90) != '\0') && (iVar2 = FUN_180001510(), iVar2 == 0)) {
              *(bool *)((longlong)unaff_x19 + 0x241) = unaff_x19[0x10] == 0;
              *unaff_x19 = 0;
            }
            cStack0000000000000061 = '\0';
          }
          if (cStack0000000000000060 == '\0') {
            DataMemoryBarrier(2,2);
            Yield();
          }
          else {
            (*__imp_KERNEL32_dll_SwitchToThread)();
          }
        }
        else {
          (*__imp_KERNEL32_dll_SetEvent)
                    (*(undefined8 *)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x3a));
          unaff_x19[0x8e] = unaff_x19[0x8e] + 1 & 7;
          *(undefined8 *)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x32) =
               *(undefined8 *)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x36);
        }
      }
      else {
        (*(code *)*plVar4)(plVar4 + 2);
        *(longlong *)(unaff_x19 + (ulonglong)(uint)unaff_x19[0x8e] * 10 + 0x32) =
             (longlong)plVar4 + plVar4[1] + 0x10;
        iVar2 = FUN_180001590(unaff_x19 + 0x10);
        if (iVar2 == 0) {
          (**(code **)(unaff_x19 + 0x24))(unaff_x19 + 0x10);
        }
      }
      cVar1 = *(char *)((longlong)unaff_x19 + 0x241);
    }
LAB_180101ef0:
    if (*(char *)((longlong)unaff_x19 + 0x242) != '\0') {
      return 0;
    }
  } while( true );
LAB_180101e58:
  (*__imp_KERNEL32_dll_Sleep)(1000);
  in_stack_00000020 = 0;
  in_stack_00000030 = 0;
  uVar3 = (*__imp_KERNEL32_dll_GetCurrentProcess)();
  iVar2 = (*__imp_KERNEL32_dll_GetProcessAffinityMask)(uVar3,&stack0x00000020,&stack0x00000030);
  if ((iVar2 == 0) || ((in_stack_00000020 - 1 & in_stack_00000020) == 0)) goto LAB_180101e98;
  iVar2 = FUN_180001510();
  while (iVar2 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    iVar2 = FUN_180001510();
  }
  (*__imp_KERNEL32_dll_SetEvent)(*(undefined8 *)(unaff_x19 + 0x30));
  *(undefined1 *)(unaff_x19 + 0x90) = 1;
  *(undefined1 *)((longlong)unaff_x19 + 0x241) = 0;
  *unaff_x19 = 0;
  goto LAB_180101ef0;
LAB_180101e98:
  if (*(char *)((longlong)unaff_x19 + 0x242) != '\0') goto LAB_180101ef0;
  goto LAB_180101e58;
}

