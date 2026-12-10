// Open Camera Firmware - Full Decompiled Program (03_program.bin)
// Total functions: 8

// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UndefinedInstruction
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
               undefined1 param_5)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  uint in_r12;
  int unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr9;
  undefined1 uStack00000000;
  undefined1 auStack_2ffffffb [805306363];
  
  if (in_CY) {
    in_r12 = (uint)*(byte *)(unaff_lr + -0xa16);
  }
  else {
    in_OV = SCARRY4((int)&param_5,-0x2ffffffb);
    in_NG = (int)auStack_2ffffffb < 0;
    in_ZR = &param_5 == (undefined1 *)0x2ffffffb;
  }
  if (in_NG != in_OV) {
    software_interrupt(0x262254);
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    param_4 = unaff_r11 ^ 0x1e40;
    *unaff_r8 = (char)unaff_lr;
  }
  if (in_NG == in_OV) {
    FIQ = 0x20;
    _Reset = unaff_r5;
    _UndefinedInstruction = unaff_r6;
    _SupervisorCall = unaff_r9;
    _PrefetchAbort = unaff_r10;
    _DataAbort = unaff_r11;
    _NotUsed = in_r12;
    _IRQ = (undefined1 *)register0x00000054;
    _FIQ = unaff_lr;
    _DAT_fffffff0 = param_1;
    _DAT_fffffff4 = param_2;
    _DAT_fffffff8 = param_4;
    uRamfffffffc = unaff_r4;
  }
  if ((bool)in_OV) {
    return;
  }
  coprocessor_storelong(4,in_cr9,unaff_r10);
  *unaff_r6 = 0;
  if ((in_CY || (undefined1 *)0x2ffffffa < &param_5) && !(bool)in_ZR) {
    param_1 = FUN_00d3a36c();
  }
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00000030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000054)(param_1,DAT_00000038);
  return;
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SupervisorCall(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                   undefined1 param_5)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr9;
  undefined1 uStack00000000;
  undefined1 auStack_2ffffffb [805306363];
  
  if (!in_CY) {
    in_CY = (undefined1 *)0x2ffffffa < &param_5;
    in_OV = SCARRY4((int)&param_5,-0x2ffffffb);
    in_NG = (int)auStack_2ffffffb < 0;
    in_ZR = &param_5 == (undefined1 *)0x2ffffffb;
  }
  if (in_NG != in_OV) {
    software_interrupt(0x262254);
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    param_4 = unaff_r11 ^ 0x1e40;
    *unaff_r8 = (char)unaff_lr;
  }
  if (in_NG == in_OV) {
    FIQ = 0x20;
    _Reset = unaff_r5;
    _UndefinedInstruction = unaff_r6;
    _SupervisorCall = unaff_r9;
    _PrefetchAbort = unaff_r10;
    _DataAbort = unaff_r11;
    _NotUsed = in_r12;
    _IRQ = (undefined1 *)register0x00000054;
    _FIQ = unaff_lr;
    _DAT_fffffff0 = param_1;
    _DAT_fffffff4 = param_2;
    _DAT_fffffff8 = param_4;
    uRamfffffffc = unaff_r4;
  }
  if ((bool)in_OV) {
    return;
  }
  coprocessor_storelong(4,in_cr9,unaff_r10);
  *unaff_r6 = 0;
  if (in_CY && !(bool)in_ZR) {
    param_1 = FUN_00d3a36c();
  }
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00000030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000054)(param_1,DAT_00000038);
  return;
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PrefetchAbort(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr9;
  
  if (in_NG != in_OV) {
    software_interrupt(0x262254);
  }
  if (!in_ZR && in_NG == in_OV) {
    param_4 = unaff_r11 ^ 0x1e40;
    *unaff_r8 = (char)unaff_lr;
  }
  if (in_NG == in_OV) {
    FIQ = 0x20;
    _Reset = unaff_r5;
    _UndefinedInstruction = unaff_r6;
    _SupervisorCall = unaff_r9;
    _PrefetchAbort = unaff_r10;
    _DataAbort = unaff_r11;
    _NotUsed = in_r12;
    _IRQ = (undefined1 *)register0x00000054;
    _FIQ = unaff_lr;
    _DAT_fffffff0 = param_1;
    _DAT_fffffff4 = param_2;
    _DAT_fffffff8 = param_4;
    uRamfffffffc = unaff_r4;
  }
  if ((bool)in_OV) {
    return;
  }
  coprocessor_storelong(4,in_cr9,unaff_r10);
  *unaff_r6 = 0;
  if (in_CY && !in_ZR) {
    param_1 = FUN_00d3a36c();
  }
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00000030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000054)(param_1,DAT_00000038);
  return;
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DataAbort(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr9;
  
  if (!in_ZR && in_NG == in_OV) {
    param_4 = unaff_r11 ^ 0x1e40;
    *unaff_r8 = (char)unaff_lr;
  }
  if (in_NG == in_OV) {
    FIQ = 0x20;
    _Reset = unaff_r5;
    _UndefinedInstruction = unaff_r6;
    _SupervisorCall = unaff_r9;
    _PrefetchAbort = unaff_r10;
    _DataAbort = unaff_r11;
    _NotUsed = in_r12;
    _IRQ = (undefined1 *)register0x00000054;
    _FIQ = unaff_lr;
    _DAT_fffffff0 = param_1;
    _DAT_fffffff4 = param_2;
    _DAT_fffffff8 = param_4;
    uRamfffffffc = unaff_r4;
  }
  if ((bool)in_OV) {
    return;
  }
  coprocessor_storelong(4,in_cr9,unaff_r10);
  *unaff_r6 = 0;
  if (in_CY && !in_ZR) {
    param_1 = FUN_00d3a36c();
  }
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00000030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000054)(param_1,DAT_00000038);
  return;
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NotUsed(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr9;
  
  if (!in_ZR && in_NG == in_OV) {
    *unaff_r8 = (char)unaff_lr;
  }
  if (in_NG == in_OV) {
    FIQ = 0x20;
    _Reset = unaff_r5;
    _UndefinedInstruction = unaff_r6;
    _SupervisorCall = unaff_r9;
    _PrefetchAbort = unaff_r10;
    _DataAbort = unaff_r11;
    _NotUsed = in_r12;
    _IRQ = (undefined1 *)register0x00000054;
    _FIQ = unaff_lr;
    _DAT_fffffff0 = param_1;
    _DAT_fffffff4 = param_2;
    _DAT_fffffff8 = param_4;
    uRamfffffffc = unaff_r4;
  }
  if ((bool)in_OV) {
    return;
  }
  coprocessor_storelong(4,in_cr9,unaff_r10);
  *unaff_r6 = 0;
  if (in_CY && !in_ZR) {
    param_1 = FUN_00d3a36c();
  }
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00000030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000054)(param_1,DAT_00000038);
  return;
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IRQ(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr9;
  
  if (in_NG == in_OV) {
    FIQ = 0x20;
    _Reset = unaff_r5;
    _UndefinedInstruction = unaff_r6;
    _SupervisorCall = unaff_r9;
    _PrefetchAbort = unaff_r10;
    _DataAbort = unaff_r11;
    _NotUsed = in_r12;
    _IRQ = (undefined1 *)register0x00000054;
    _FIQ = unaff_lr;
    _DAT_fffffff0 = param_1;
    _DAT_fffffff4 = param_2;
    _DAT_fffffff8 = param_4;
    uRamfffffffc = unaff_r4;
  }
  if ((bool)in_OV) {
    return;
  }
  coprocessor_storelong(4,in_cr9,unaff_r10);
  *unaff_r6 = 0;
  if (in_CY && !in_ZR) {
    param_1 = FUN_00d3a36c();
  }
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00000030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000054)(param_1,DAT_00000038);
  return;
}


// === FIQ @ 0x0000001c (size=24) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(undefined4 param_1)

{
  undefined1 *unaff_r6;
  undefined4 unaff_r10;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr9;
  
  if ((bool)in_OV) {
    return;
  }
  coprocessor_storelong(4,in_cr9,unaff_r10);
  *unaff_r6 = 0;
  if (in_CY && !in_ZR) {
    param_1 = FUN_00d3a36c();
  }
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00000030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000054)(param_1,DAT_00000038);
  return;
}


// === FUN_00d3a36c @ 0x00d3a36c (size=88) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00d3a36c(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13)

{
  int *unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int iVar1;
  undefined1 *unaff_r11;
  undefined1 *puVar2;
  undefined4 in_r12;
  int unaff_lr;
  short unaff_pc;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  
  if (!(bool)in_CY) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)in_CY) {
    param_1 = &DAT_0053a378;
  }
  puVar2 = unaff_r11;
  if (!in_ZR && in_NG == in_OV) {
    puVar2 = unaff_r11 + 0x966;
    *unaff_r11 = (char)unaff_r8;
  }
  if (in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!(bool)in_CY || in_ZR) {
    *unaff_r7 = param_2;
    unaff_r7[1] = param_4;
    unaff_r7[2] = unaff_r5;
    unaff_r7[3] = unaff_r8;
    unaff_r7[4] = unaff_r9;
    unaff_r7[5] = in_r12;
    unaff_r7[6] = register0x00000054;
    unaff_r7[7] = 0xd3a384;
  }
  iVar1 = unaff_r10;
  if (!in_ZR) {
    iVar1 = unaff_r10 + -0x110;
    coprocessor_load(7,in_cr5,unaff_r10);
  }
  if (in_NG != in_OV) {
    coprocessor_loadlong(0,in_cr4,puVar2 + 0x2d4);
  }
  if (!(bool)in_NG) {
    iVar1 = DAT_00d39403;
  }
  if ((bool)in_CY && !in_ZR) {
    unaff_r8 = param_11;
    iVar1 = param_13;
  }
  else {
    unaff_lr = 0xd3a394;
    func_0xff12ddf8(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00d3a398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)in_OV) {
    (**(code **)(unaff_lr + -4))();
    return;
  }
  if (!(bool)in_CY) {
    software_interrupt(0xf954dd);
  }
  if (in_NG == '\x01') {
    *unaff_r5 = iVar1;
  }
  coprocessor_moveto2(5,10,iVar1,
                      (int)((ulonglong)
                            (CONCAT44(unaff_lr,puVar2) +
                            (longlong)(short)unaff_r8 * (longlong)unaff_pc) >> 0x20),in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


